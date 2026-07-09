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

// Function: FUN_00825b98
// Address: 0x825b98 - 0x825c38
void FUN_00825b98_0x825b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00825b98_0x825b98");
#endif

    switch (ctx->pc) {
        case 0x825c00u: goto label_825c00;
        default: break;
    }

    ctx->pc = 0x825b98u;

    // 0x825b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x825b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x825b9c: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x825b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x825ba0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825ba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x825ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x825ba8: 0x28180  sll         $s0, $v0, 6
    ctx->pc = 0x825ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x825bac: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x825BACu;
    {
        const bool branch_taken_0x825bac = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x825BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825BACu;
        // 0x825bb0: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825bac) {
            ctx->pc = 0x825BC4u;
            goto label_825bc4;
        }
    }
    ctx->pc = 0x825BB4u;
    // 0x825bb4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x825bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x825bb8: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x825bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x825bbc: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x825BBCu;
    {
        const bool branch_taken_0x825bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x825bbc) {
            ctx->pc = 0x825BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x825BBCu;
            // 0x825bc0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x825BD0u;
            goto label_825bd0;
        }
    }
    ctx->pc = 0x825BC4u;
label_825bc4:
    // 0x825bc4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x825bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x825bc8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x825BC8u;
    {
        const bool branch_taken_0x825bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x825BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825BC8u;
        // 0x825bcc: 0x34428002  ori         $v0, $v0, 0x8002 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
        ctx->in_delay_slot = false;
        if (branch_taken_0x825bc8) {
            ctx->pc = 0x825C24u;
            goto label_825c24;
        }
    }
    ctx->pc = 0x825BD0u;
label_825bd0:
    // 0x825bd0: 0x24510cb0  addiu       $s1, $v0, 0xCB0
    ctx->pc = 0x825bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3248));
    // 0x825bd4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x825bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x825bd8: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x825BD8u;
    {
        const bool branch_taken_0x825bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x825bd8) {
            ctx->pc = 0x825BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x825BD8u;
            // 0x825bdc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x825BECu;
            goto label_825bec;
        }
    }
    ctx->pc = 0x825BE0u;
    // 0x825be0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x825be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x825be4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x825BE4u;
    {
        const bool branch_taken_0x825be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x825BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825BE4u;
        // 0x825be8: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x825be4) {
            ctx->pc = 0x825C24u;
            goto label_825c24;
        }
    }
    ctx->pc = 0x825BECu;
label_825bec:
    // 0x825bec: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x825becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x825bf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x825BF0u;
    {
        const bool branch_taken_0x825bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x825bf0) {
            ctx->pc = 0x825C00u;
            goto label_825c00;
        }
    }
    ctx->pc = 0x825BF8u;
    // 0x825bf8: 0xc2095ea  jal         func_8257A8
    ctx->pc = 0x825BF8u;
    SET_GPR_U32(ctx, 31, 0x825C00u);
    ctx->pc = 0x825BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825BF8u;
    // 0x825bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8257A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8257A8u, 0x825BF8u, 0x825C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825C00u;
label_825c00:
    // 0x825c00: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x825c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x825c04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x825c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825c08: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x825c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x825c0c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x825c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x825c10: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x825c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x825c14: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x825c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x825c18: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x825c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x825c1c: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x825c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x825c20: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x825c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_825c24:
    // 0x825c24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x825c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825c28: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825c28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825c2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825c30: 0x3e00008  jr          $ra
    ctx->pc = 0x825C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825C30u;
        // 0x825c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825C38u;
}
