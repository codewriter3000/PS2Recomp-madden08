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

// Function: FUN_007160a8
// Address: 0x7160a8 - 0x716160
void FUN_007160a8_0x7160a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007160a8_0x7160a8");
#endif

    switch (ctx->pc) {
        case 0x7160c4u: goto label_7160c4;
        case 0x7160e8u: goto label_7160e8;
        case 0x7160f0u: goto label_7160f0;
        case 0x7160fcu: goto label_7160fc;
        case 0x71610cu: goto label_71610c;
        default: break;
    }

    ctx->pc = 0x7160a8u;

    // 0x7160a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7160a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7160ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7160acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7160b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7160b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7160b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7160b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7160b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7160b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7160bc: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x7160BCu;
    SET_GPR_U32(ctx, 31, 0x7160C4u);
    ctx->pc = 0x7160C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7160BCu;
    // 0x7160c0: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x7160BCu, 0x7160C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7160C4u;
label_7160c4:
    // 0x7160c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7160C4u;
    {
        const bool branch_taken_0x7160c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7160C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7160C4u;
        // 0x7160c8: 0x245201b0  addiu       $s2, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7160c4) {
            ctx->pc = 0x7160D8u;
            goto label_7160d8;
        }
    }
    ctx->pc = 0x7160CCu;
    // 0x7160cc: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7160ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7160d0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7160D0u;
    {
        const bool branch_taken_0x7160d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7160D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7160D0u;
        // 0x7160d4: 0xac400018  sw          $zero, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7160d0) {
            ctx->pc = 0x716144u;
            goto label_716144;
        }
    }
    ctx->pc = 0x7160D8u;
label_7160d8:
    // 0x7160d8: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x7160d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x7160dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7160dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7160e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7160e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7160e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7160e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7160e8:
    // 0x7160e8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x7160E8u;
    SET_GPR_U32(ctx, 31, 0x7160F0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x7160E8u, 0x7160F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7160F0u;
label_7160f0:
    // 0x7160f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7160f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7160f4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x7160F4u;
    SET_GPR_U32(ctx, 31, 0x7160FCu);
    ctx->pc = 0x7160F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7160F4u;
    // 0x7160f8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x7160F4u, 0x7160FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7160FCu;
label_7160fc:
    // 0x7160fc: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x7160fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x716100: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x716100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716104: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x716104u;
    SET_GPR_U32(ctx, 31, 0x71610Cu);
    ctx->pc = 0x716108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716104u;
    // 0x716108: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x716104u, 0x71610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71610Cu;
label_71610c:
    // 0x71610c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x71610cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x716110: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x716110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x716114: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x716114u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x716118: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x716118u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x71611c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x71611cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x716120: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x716120u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x716124: 0x0  nop
    ctx->pc = 0x716124u;
    // NOP
    // 0x716128: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x716128u;
    {
        const bool branch_taken_0x716128 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x716128) {
            ctx->pc = 0x71612Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716128u;
            // 0x71612c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716130u;
            goto label_716130;
        }
    }
    ctx->pc = 0x716130u;
label_716130:
    // 0x716130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x716130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x716134: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x716134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x716138: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x716138u;
    {
        const bool branch_taken_0x716138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716138u;
        // 0x71613c: 0x8f82cbec  lw          $v0, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716138) {
            ctx->pc = 0x7160E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7160e8;
        }
    }
    ctx->pc = 0x716140u;
    // 0x716140: 0xac510018  sw          $s1, 0x18($v0)
    ctx->pc = 0x716140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 17));
label_716144:
    // 0x716144: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x716144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x716148: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x716148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71614c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x71614cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x716150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x716150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x716154: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x716154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x716158: 0x3e00008  jr          $ra
    ctx->pc = 0x716158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716158u;
        // 0x71615c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716160u;
}
