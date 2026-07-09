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

// Function: sub_0057E940
// Address: 0x57e940 - 0x57e9c8
void sub_0057E940_0x57e940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E940_0x57e940");
#endif

    switch (ctx->pc) {
        case 0x57e97cu: goto label_57e97c;
        case 0x57e998u: goto label_57e998;
        default: break;
    }

    ctx->pc = 0x57e940u;

    // 0x57e940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57e940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57e944: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x57e944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x57e948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57e948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57e94c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57e94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57e950: 0x24b1d6b0  addiu       $s1, $a1, -0x2950
    ctx->pc = 0x57e950u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956720));
    // 0x57e954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e958: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x57e958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57e95c: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x57e95cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91D6BEu));
    // 0x57e960: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x57E960u;
    {
        const bool branch_taken_0x57e960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x57E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E960u;
        // 0x57e964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e960) {
            ctx->pc = 0x57E99Cu;
            goto label_57e99c;
        }
    }
    ctx->pc = 0x57E968u;
    // 0x57e968: 0x8cb0d6b0  lw          $s0, -0x2950($a1)
    ctx->pc = 0x57e968u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294956720)));
    // 0x57e96c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x57e96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x57e970: 0x8f8693a0  lw          $a2, -0x6C60($gp)
    ctx->pc = 0x57e970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    // 0x57e974: 0xc1d6270  jal         func_7589C0
    ctx->pc = 0x57E974u;
    SET_GPR_U32(ctx, 31, 0x57E97Cu);
    ctx->pc = 0x57E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E974u;
    // 0x57e978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7589C0u, 0x57E974u, 0x57E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E97Cu;
label_57e97c:
    // 0x57e97c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x57e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x57e980: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x57e980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x57e984: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x57e984u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x57e988: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x57e988u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x57e98c: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x57e98cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x57e990: 0xc15fa40  jal         func_57E900
    ctx->pc = 0x57E990u;
    SET_GPR_U32(ctx, 31, 0x57E998u);
    ctx->pc = 0x57E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E990u;
    // 0x57e994: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E900u, 0x57E990u, 0x57E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E998u;
label_57e998:
    // 0x57e998: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57e998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57e99c:
    // 0x57e99c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57e99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57e9a0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x57e9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e9a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57e9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x57E9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E9ACu;
        // 0x57e9b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E9B4u;
    // 0x57e9b4: 0x0  nop
    ctx->pc = 0x57e9b4u;
    // NOP
    // 0x57e9b8: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x57e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x57e9bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57e9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57e9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x57E9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E9C0u;
        // 0x57e9c4: 0xa062d6be  sb          $v0, -0x2942($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294956734), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E9C8u;
}
