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

// Function: sub_002C0560
// Address: 0x2c0560 - 0x2c0600
void sub_002C0560_0x2c0560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0560_0x2c0560");
#endif

    switch (ctx->pc) {
        case 0x2c0594u: goto label_2c0594;
        case 0x2c05c8u: goto label_2c05c8;
        case 0x2c05d8u: goto label_2c05d8;
        case 0x2c05e4u: goto label_2c05e4;
        default: break;
    }

    ctx->pc = 0x2c0560u;

    // 0x2c0560: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c0560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c0564: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c0564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c0568: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c0568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c056c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c056cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c0570: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c0570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c0574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0578: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c0578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c057c: 0x24a55d00  addiu       $a1, $a1, 0x5D00
    ctx->pc = 0x2c057cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23808));
    // 0x2c0580: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c0580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c0584: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2c0584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2c0588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c0588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c058c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C058Cu;
    SET_GPR_U32(ctx, 31, 0x2C0594u);
    ctx->pc = 0x2C0590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C058Cu;
    // 0x2c0590: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C058Cu, 0x2C0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0594u;
label_2c0594:
    // 0x2c0594: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2c0594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0598: 0x246500bc  addiu       $a1, $v1, 0xBC
    ctx->pc = 0x2c0598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 188));
    // 0x2c059c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C059Cu;
    {
        const bool branch_taken_0x2c059c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C05A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C059Cu;
        // 0x2c05a0: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c059c) {
            ctx->pc = 0x2C05D0u;
            goto label_2c05d0;
        }
    }
    ctx->pc = 0x2C05A4u;
    // 0x2c05a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c05a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c05a8: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x2c05a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x2c05ac: 0x8f8406a0  lw          $a0, 0x6A0($gp)
    ctx->pc = 0x2c05acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1696)));
    // 0x2c05b0: 0x25080498  addiu       $t0, $t0, 0x498
    ctx->pc = 0x2c05b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1176));
    // 0x2c05b4: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x2c05b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x2c05b8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2c05b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c05bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c05bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c05c0: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x2C05C0u;
    SET_GPR_U32(ctx, 31, 0x2C05C8u);
    ctx->pc = 0x2C05C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05C0u;
    // 0x2c05c4: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x2C05C0u, 0x2C05C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05C8u;
label_2c05c8:
    // 0x2c05c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C05C8u;
    {
        const bool branch_taken_0x2c05c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C05CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C05C8u;
        // 0x2c05cc: 0xaf91069c  sw          $s1, 0x69C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1692), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c05c8) {
            ctx->pc = 0x2C05E8u;
            goto label_2c05e8;
        }
    }
    ctx->pc = 0x2C05D0u;
label_2c05d0:
    // 0x2c05d0: 0xc0b1c52  jal         func_2C7148
    ctx->pc = 0x2C05D0u;
    SET_GPR_U32(ctx, 31, 0x2C05D8u);
    ctx->pc = 0x2C05D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05D0u;
    // 0x2c05d4: 0x8f8406a0  lw          $a0, 0x6A0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7148u, 0x2C05D0u, 0x2C05D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05D8u;
label_2c05d8:
    // 0x2c05d8: 0x8f8406a0  lw          $a0, 0x6A0($gp)
    ctx->pc = 0x2c05d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1696)));
    // 0x2c05dc: 0xc161a26  jal         func_586898
    ctx->pc = 0x2C05DCu;
    SET_GPR_U32(ctx, 31, 0x2C05E4u);
    ctx->pc = 0x2C05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C05DCu;
    // 0x2c05e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586898u, 0x2C05DCu, 0x2C05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C05E4u;
label_2c05e4:
    // 0x2c05e4: 0xaf91069c  sw          $s1, 0x69C($gp)
    ctx->pc = 0x2c05e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1692), GPR_U32(ctx, 17));
label_2c05e8:
    // 0x2c05e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c05e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c05ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c05ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c05f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c05f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c05f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C05F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C05F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C05F4u;
        // 0x2c05f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C05F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C05FCu;
    // 0x2c05fc: 0x0  nop
    ctx->pc = 0x2c05fcu;
    // NOP
}
