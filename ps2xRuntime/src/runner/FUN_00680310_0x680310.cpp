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

// Function: FUN_00680310
// Address: 0x680310 - 0x680418
void FUN_00680310_0x680310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680310_0x680310");
#endif

    switch (ctx->pc) {
        case 0x680328u: goto label_680328;
        case 0x680330u: goto label_680330;
        case 0x68033cu: goto label_68033c;
        case 0x680344u: goto label_680344;
        case 0x68034cu: goto label_68034c;
        case 0x680404u: goto label_680404;
        default: break;
    }

    ctx->pc = 0x680310u;

    // 0x680310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x680310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x680314: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x680314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x680318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x680318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68031c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68031cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680320: 0xc1a0828  jal         func_6820A0
    ctx->pc = 0x680320u;
    SET_GPR_U32(ctx, 31, 0x680328u);
    ctx->pc = 0x6820A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6820A0u, 0x680320u, 0x680328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680328u;
label_680328:
    // 0x680328: 0xc1a0824  jal         func_682090
    ctx->pc = 0x680328u;
    SET_GPR_U32(ctx, 31, 0x680330u);
    ctx->pc = 0x68032Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680328u;
    // 0x68032c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682090u, 0x680328u, 0x680330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680330u;
label_680330:
    // 0x680330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x680330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680334: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x680334u;
    SET_GPR_U32(ctx, 31, 0x68033Cu);
    ctx->pc = 0x680338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680334u;
    // 0x680338: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x680334u, 0x68033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68033Cu;
label_68033c:
    // 0x68033c: 0xc1a0828  jal         func_6820A0
    ctx->pc = 0x68033Cu;
    SET_GPR_U32(ctx, 31, 0x680344u);
    ctx->pc = 0x680340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68033Cu;
    // 0x680340: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6820A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6820A0u, 0x68033Cu, 0x680344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680344u;
label_680344:
    // 0x680344: 0xc1a0824  jal         func_682090
    ctx->pc = 0x680344u;
    SET_GPR_U32(ctx, 31, 0x68034Cu);
    ctx->pc = 0x680348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680344u;
    // 0x680348: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682090u, 0x680344u, 0x68034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68034Cu;
label_68034c:
    // 0x68034c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x68034cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x680350: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x680350u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x680354: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x680354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x680358: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x680358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x68035c: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x68035cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x680360: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x680360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x680364: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x680364u;
    {
        const bool branch_taken_0x680364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x680364) {
            ctx->pc = 0x680388u;
            goto label_680388;
        }
    }
    ctx->pc = 0x68036Cu;
    // 0x68036c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x68036cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x680370: 0x0  nop
    ctx->pc = 0x680370u;
    // NOP
    // 0x680374: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x680374u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x680378: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x680378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x68037c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x68037cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680380: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x680380u;
    {
        const bool branch_taken_0x680380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x680384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680380u;
        // 0x680384: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x680380) {
            ctx->pc = 0x6803A8u;
            goto label_6803a8;
        }
    }
    ctx->pc = 0x680388u;
label_680388:
    // 0x680388: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x680388u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68038c: 0x0  nop
    ctx->pc = 0x68038cu;
    // NOP
    // 0x680390: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x680390u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x680394: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x680394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x680398: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x680398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x68039c: 0x0  nop
    ctx->pc = 0x68039cu;
    // NOP
    // 0x6803a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6803a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6803a4: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x6803a4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_6803a8:
    // 0x6803a8: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x6803a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x6803ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6803acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6803b0: 0x0  nop
    ctx->pc = 0x6803b0u;
    // NOP
    // 0x6803b4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6803b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6803b8: 0x0  nop
    ctx->pc = 0x6803b8u;
    // NOP
    // 0x6803bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6803BCu;
    {
        const bool branch_taken_0x6803bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6803bc) {
            ctx->pc = 0x6803D4u;
            goto label_6803d4;
        }
    }
    ctx->pc = 0x6803C4u;
    // 0x6803c4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x6803c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x6803c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6803c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6803cc: 0x0  nop
    ctx->pc = 0x6803ccu;
    // NOP
    // 0x6803d0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x6803d0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_6803d4:
    // 0x6803d4: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x6803d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x6803d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6803d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6803dc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x6803dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x6803e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6803e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6803e4: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x6803e4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x6803e8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6803e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6803ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6803ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6803f0: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x6803f0u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x6803f4: 0x0  nop
    ctx->pc = 0x6803f4u;
    // NOP
    // 0x6803f8: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x6803f8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x6803fc: 0xc1a0786  jal         func_681E18
    ctx->pc = 0x6803FCu;
    SET_GPR_U32(ctx, 31, 0x680404u);
    ctx->pc = 0x680400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6803FCu;
    // 0x680400: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E18u, 0x6803FCu, 0x680404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680404u;
label_680404:
    // 0x680404: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x680404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x680408: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x680408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68040c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68040cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680410: 0x3e00008  jr          $ra
    ctx->pc = 0x680410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680410u;
        // 0x680414: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680418u;
}
