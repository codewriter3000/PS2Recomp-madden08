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

// Function: sub_0023ACA0
// Address: 0x23aca0 - 0x23ad50
void sub_0023ACA0_0x23aca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023ACA0_0x23aca0");
#endif

    switch (ctx->pc) {
        case 0x23ad34u: goto label_23ad34;
        default: break;
    }

    ctx->pc = 0x23aca0u;

    // 0x23aca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23aca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23aca4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23aca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23aca8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x23aca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x23acac: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23ACACu;
    {
        const bool branch_taken_0x23acac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACACu;
        // 0x23acb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23acac) {
            ctx->pc = 0x23ACF4u;
            goto label_23acf4;
        }
    }
    ctx->pc = 0x23ACB4u;
    // 0x23acb4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x23acb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x23acb8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23ACB8u;
    {
        const bool branch_taken_0x23acb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23acb8) {
            ctx->pc = 0x23ACDCu;
            goto label_23acdc;
        }
    }
    ctx->pc = 0x23ACC0u;
    // 0x23acc0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23acc4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x23acc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x23acc8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x23acc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23accc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x23ACCCu;
    {
        const bool branch_taken_0x23accc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACCCu;
        // 0x23acd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23accc) {
            ctx->pc = 0x23AD40u;
            goto label_23ad40;
        }
    }
    ctx->pc = 0x23ACD4u;
    // 0x23acd4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x23ACD4u;
    {
        const bool branch_taken_0x23acd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACD4u;
        // 0x23acd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23acd4) {
            ctx->pc = 0x23AD40u;
            goto label_23ad40;
        }
    }
    ctx->pc = 0x23ACDCu;
label_23acdc:
    // 0x23acdc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23acdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23ace0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x23ace0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x23ace4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23ACE4u;
    {
        const bool branch_taken_0x23ace4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACE4u;
        // 0x23ace8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ace4) {
            ctx->pc = 0x23AD00u;
            goto label_23ad00;
        }
    }
    ctx->pc = 0x23ACECu;
    // 0x23acec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23ACECu;
    {
        const bool branch_taken_0x23acec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACECu;
        // 0x23acf0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23acec) {
            ctx->pc = 0x23AD44u;
            goto label_23ad44;
        }
    }
    ctx->pc = 0x23ACF4u;
label_23acf4:
    // 0x23acf4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23acf8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23ACF8u;
    {
        const bool branch_taken_0x23acf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACF8u;
        // 0x23acfc: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23acf8) {
            ctx->pc = 0x23AD3Cu;
            goto label_23ad3c;
        }
    }
    ctx->pc = 0x23AD00u;
label_23ad00:
    // 0x23ad00: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x23ad00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23ad04: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x23ad04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x23ad08: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23AD08u;
    {
        const bool branch_taken_0x23ad08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD08u;
        // 0x23ad0c: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ad08) {
            ctx->pc = 0x23AD3Cu;
            goto label_23ad3c;
        }
    }
    ctx->pc = 0x23AD10u;
    // 0x23ad10: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x23ad10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23ad14: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x23ad14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x23ad18: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23ad1c: 0x2442ac68  addiu       $v0, $v0, -0x5398
    ctx->pc = 0x23ad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945896));
    // 0x23ad20: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x23ad20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23ad24: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x23ad24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x23ad28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ad2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x23AD2Cu;
    SET_GPR_U32(ctx, 31, 0x23AD34u);
    ctx->pc = 0x23AD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AD2Cu;
    // 0x23ad30: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x23AD2Cu, 0x23AD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AD34u;
label_23ad34:
    // 0x23ad34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23AD34u;
    {
        const bool branch_taken_0x23ad34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD34u;
        // 0x23ad38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ad34) {
            ctx->pc = 0x23AD40u;
            goto label_23ad40;
        }
    }
    ctx->pc = 0x23AD3Cu;
label_23ad3c:
    // 0x23ad3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23ad40:
    // 0x23ad40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ad40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23ad44:
    // 0x23ad44: 0x3e00008  jr          $ra
    ctx->pc = 0x23AD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AD44u;
        // 0x23ad48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AD4Cu;
    // 0x23ad4c: 0x0  nop
    ctx->pc = 0x23ad4cu;
    // NOP
}
