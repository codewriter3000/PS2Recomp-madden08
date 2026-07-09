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

// Function: FUN_0042d660
// Address: 0x42d660 - 0x42d718
void FUN_0042d660_0x42d660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042d660_0x42d660");
#endif

    switch (ctx->pc) {
        case 0x42d694u: goto label_42d694;
        case 0x42d69cu: goto label_42d69c;
        case 0x42d6b8u: goto label_42d6b8;
        case 0x42d6ccu: goto label_42d6cc;
        case 0x42d700u: goto label_42d700;
        default: break;
    }

    ctx->pc = 0x42d660u;

    // 0x42d660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42d660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42d664: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x42d664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x42d668: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42d668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42d66c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42d66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42d670: 0x24708000  addiu       $s0, $v1, -0x8000
    ctx->pc = 0x42d670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934528));
    // 0x42d674: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x42d674u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x42d678: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x42d678u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42d67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42d67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42d680: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x42d680u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x888003u));
    // 0x42d684: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x42D684u;
    {
        const bool branch_taken_0x42d684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D684u;
        // 0x42d688: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d684) {
            ctx->pc = 0x42D6D4u;
            goto label_42d6d4;
        }
    }
    ctx->pc = 0x42D68Cu;
    // 0x42d68c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42D68Cu;
    SET_GPR_U32(ctx, 31, 0x42D694u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42D68Cu, 0x42D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D694u;
label_42d694:
    // 0x42d694: 0xc151454  jal         func_545150
    ctx->pc = 0x42D694u;
    SET_GPR_U32(ctx, 31, 0x42D69Cu);
    ctx->pc = 0x42D698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D694u;
    // 0x42d698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42D694u, 0x42D69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D69Cu;
label_42d69c:
    // 0x42d69c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x42d69cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x42d6a0: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x42d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x42d6a4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x42d6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x42d6a8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x42D6A8u;
    {
        const bool branch_taken_0x42d6a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x42D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D6A8u;
        // 0x42d6ac: 0x26238000  addiu       $v1, $s1, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d6a8) {
            ctx->pc = 0x42D6D8u;
            goto label_42d6d8;
        }
    }
    ctx->pc = 0x42D6B0u;
    // 0x42d6b0: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42D6B0u;
    SET_GPR_U32(ctx, 31, 0x42D6B8u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42D6B0u, 0x42D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D6B8u;
label_42d6b8:
    // 0x42d6b8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x42d6b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x42d6bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42D6BCu;
    {
        const bool branch_taken_0x42d6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D6BCu;
        // 0x42d6c0: 0x26238000  addiu       $v1, $s1, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d6bc) {
            ctx->pc = 0x42D6D8u;
            goto label_42d6d8;
        }
    }
    ctx->pc = 0x42D6C4u;
    // 0x42d6c4: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x42D6C4u;
    SET_GPR_U32(ctx, 31, 0x42D6CCu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x42D6C4u, 0x42D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D6CCu;
label_42d6cc:
    // 0x42d6cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42d6d0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x42d6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_42d6d4:
    // 0x42d6d4: 0x26238000  addiu       $v1, $s1, -0x8000
    ctx->pc = 0x42d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294934528));
label_42d6d8:
    // 0x42d6d8: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42d6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42d6dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42d6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42d6e0: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x42d6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42d6e4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42d6e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42d6e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42d6e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42d6ec: 0x0  nop
    ctx->pc = 0x42d6ecu;
    // NOP
    // 0x42d6f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42D6F0u;
    {
        const bool branch_taken_0x42d6f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42D6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D6F0u;
        // 0x42d6f4: 0xe4600010  swc1        $f0, 0x10($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42d6f0) {
            ctx->pc = 0x42D700u;
            goto label_42d700;
        }
    }
    ctx->pc = 0x42D6F8u;
    // 0x42d6f8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42D6F8u;
    SET_GPR_U32(ctx, 31, 0x42D700u);
    ctx->pc = 0x42D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42D6F8u;
    // 0x42d6fc: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42D6F8u, 0x42D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42D700u;
label_42d700:
    // 0x42d700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42d700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42d704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42d704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42d708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42d708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42d70c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x42d70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42d710: 0x3e00008  jr          $ra
    ctx->pc = 0x42D710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42D710u;
        // 0x42d714: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42D710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42D718u;
}
