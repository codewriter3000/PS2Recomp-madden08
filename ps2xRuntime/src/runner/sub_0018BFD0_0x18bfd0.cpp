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

// Function: sub_0018BFD0
// Address: 0x18bfd0 - 0x18c040
void sub_0018BFD0_0x18bfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BFD0_0x18bfd0");
#endif

    switch (ctx->pc) {
        case 0x18c008u: goto label_18c008;
        case 0x18c028u: goto label_18c028;
        default: break;
    }

    ctx->pc = 0x18bfd0u;

    // 0x18bfd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18bfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18bfd4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x18bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x18bfd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x18bfdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18bfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bfe0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18bfe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bfe4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x18bfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x18bfe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18bfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18bfec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18bfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bff0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x18bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x18bff4: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x18bff4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x18bff8: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x18bff8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x18bffc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x18bffcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x18c000: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x18C000u;
    SET_GPR_U32(ctx, 31, 0x18C008u);
    ctx->pc = 0x18C004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C000u;
    // 0x18c004: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x18C000u, 0x18C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C008u;
label_18c008:
    // 0x18c008: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18C008u;
    {
        const bool branch_taken_0x18c008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C008u;
        // 0x18c00c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c008) {
            ctx->pc = 0x18C02Cu;
            goto label_18c02c;
        }
    }
    ctx->pc = 0x18C010u;
    // 0x18c010: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c014: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x18c014u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18c018: 0x24a52f40  addiu       $a1, $a1, 0x2F40
    ctx->pc = 0x18c018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12096));
    // 0x18c01c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x18c01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C020u;
    SET_GPR_U32(ctx, 31, 0x18C028u);
    ctx->pc = 0x18C024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C020u;
    // 0x18c024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C020u, 0x18C028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C028u;
label_18c028:
    // 0x18c028: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x18c028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_18c02c:
    // 0x18c02c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18c02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18c030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c034: 0x3e00008  jr          $ra
    ctx->pc = 0x18C034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C034u;
        // 0x18c038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C03Cu;
    // 0x18c03c: 0x0  nop
    ctx->pc = 0x18c03cu;
    // NOP
}
