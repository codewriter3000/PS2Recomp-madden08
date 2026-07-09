#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_004ea320
// Address: 0x4ea320 - 0x4ea400
void FUN_004ea320_0x4ea320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ea320_0x4ea320");
#endif

    switch (ctx->pc) {
        case 0x4ea364u: goto label_4ea364;
        case 0x4ea374u: goto label_4ea374;
        case 0x4ea380u: goto label_4ea380;
        case 0x4ea38cu: goto label_4ea38c;
        case 0x4ea3d0u: goto label_4ea3d0;
        default: break;
    }

    ctx->pc = 0x4ea320u;

    // 0x4ea320: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4ea320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4ea324: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4ea324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4ea328: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4ea328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4ea32c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4ea32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea330: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4ea330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4ea334: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4ea334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea338: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4ea338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4ea33c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4ea33cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea340: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4ea340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4ea344: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4ea344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4ea348: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4ea348u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4ea34c: 0x9222001a  lbu         $v0, 0x1A($s1)
    ctx->pc = 0x4ea34cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x4ea350: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EA350u;
    {
        const bool branch_taken_0x4ea350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EA354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA350u;
        // 0x4ea354: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea350) {
            ctx->pc = 0x4EA3ACu;
            goto label_4ea3ac;
        }
    }
    ctx->pc = 0x4EA358u;
    // 0x4ea358: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ea358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea35c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4EA35Cu;
    SET_GPR_U32(ctx, 31, 0x4EA364u);
    ctx->pc = 0x4EA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA35Cu;
    // 0x4ea360: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4EA35Cu, 0x4EA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA364u;
label_4ea364:
    // 0x4ea364: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4ea364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ea368: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ea368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea36c: 0xc147552  jal         func_51D548
    ctx->pc = 0x4EA36Cu;
    SET_GPR_U32(ctx, 31, 0x4EA374u);
    ctx->pc = 0x4EA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA36Cu;
    // 0x4ea370: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4EA36Cu, 0x4EA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA374u;
label_4ea374:
    // 0x4ea374: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ea374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea378: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4EA378u;
    SET_GPR_U32(ctx, 31, 0x4EA380u);
    ctx->pc = 0x4EA37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA378u;
    // 0x4ea37c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4EA378u, 0x4EA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA380u;
label_4ea380:
    // 0x4ea380: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4ea380u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4ea384: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4EA384u;
    SET_GPR_U32(ctx, 31, 0x4EA38Cu);
    ctx->pc = 0x4EA388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA384u;
    // 0x4ea388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4EA384u, 0x4EA38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA38Cu;
label_4ea38c:
    // 0x4ea38c: 0x0  nop
    ctx->pc = 0x4ea38cu;
    // NOP
    // 0x4ea390: 0x0  nop
    ctx->pc = 0x4ea390u;
    // NOP
    // 0x4ea394: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x4ea394u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x4ea398: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x4ea398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ea39c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4ea39cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ea3a0: 0x0  nop
    ctx->pc = 0x4ea3a0u;
    // NOP
    // 0x4ea3a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4EA3A4u;
    {
        const bool branch_taken_0x4ea3a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ea3a4) {
            ctx->pc = 0x4EA3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EA3A4u;
            // 0x4ea3a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EA3ACu;
            goto label_4ea3ac;
        }
    }
    ctx->pc = 0x4EA3ACu;
label_4ea3ac:
    // 0x4ea3ac: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x4EA3ACu;
    {
        const bool branch_taken_0x4ea3ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA3ACu;
        // 0x4ea3b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea3ac) {
            ctx->pc = 0x4EA3DCu;
            goto label_4ea3dc;
        }
    }
    ctx->pc = 0x4EA3B4u;
    // 0x4ea3b4: 0x928203fc  lbu         $v0, 0x3FC($s4)
    ctx->pc = 0x4ea3b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1020)));
    // 0x4ea3b8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x4ea3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x4ea3bc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ea3bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ea3c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EA3C0u;
    {
        const bool branch_taken_0x4ea3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA3C0u;
        // 0x4ea3c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea3c0) {
            ctx->pc = 0x4EA3D8u;
            goto label_4ea3d8;
        }
    }
    ctx->pc = 0x4EA3C8u;
    // 0x4ea3c8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4EA3C8u;
    SET_GPR_U32(ctx, 31, 0x4EA3D0u);
    ctx->pc = 0x4EA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA3C8u;
    // 0x4ea3cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4EA3C8u, 0x4EA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA3D0u;
label_4ea3d0:
    // 0x4ea3d0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4ea3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4ea3d4: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x4ea3d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_4ea3d8:
    // 0x4ea3d8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4ea3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4ea3dc:
    // 0x4ea3dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4ea3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ea3e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4ea3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ea3e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4ea3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ea3e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4ea3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ea3ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4ea3ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ea3f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4ea3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea3f4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4ea3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ea3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA3F8u;
        // 0x4ea3fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA400u;
}
