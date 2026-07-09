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

// Function: sub_00549CC8
// Address: 0x549cc8 - 0x549d78
void sub_00549CC8_0x549cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549CC8_0x549cc8");
#endif

    switch (ctx->pc) {
        case 0x549cecu: goto label_549cec;
        case 0x549d00u: goto label_549d00;
        case 0x549d18u: goto label_549d18;
        case 0x549d24u: goto label_549d24;
        case 0x549d34u: goto label_549d34;
        case 0x549d44u: goto label_549d44;
        case 0x549d54u: goto label_549d54;
        case 0x549d5cu: goto label_549d5c;
        default: break;
    }

    ctx->pc = 0x549cc8u;

    // 0x549cc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x549cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x549ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x549cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549cd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x549cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x549cd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x549cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549cd8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x549cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x549cdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x549cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x549ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x549ce4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x549CE4u;
    SET_GPR_U32(ctx, 31, 0x549CECu);
    ctx->pc = 0x549CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549CE4u;
    // 0x549ce8: 0x240414ac  addiu       $a0, $zero, 0x14AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x549CE4u, 0x549CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549CECu;
label_549cec:
    // 0x549cec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x549cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549cf0: 0x5200001b  beql        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x549CF0u;
    {
        const bool branch_taken_0x549cf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x549cf0) {
            ctx->pc = 0x549CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549CF0u;
            // 0x549cf4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549D60u;
            goto label_549d60;
        }
    }
    ctx->pc = 0x549CF8u;
    // 0x549cf8: 0xc15255c  jal         func_549570
    ctx->pc = 0x549CF8u;
    SET_GPR_U32(ctx, 31, 0x549D00u);
    ctx->pc = 0x549570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549570u, 0x549CF8u, 0x549D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549D00u;
label_549d00:
    // 0x549d00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x549d00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549d04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x549d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549d08: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x549d08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x549d0c: 0x240514ac  addiu       $a1, $zero, 0x14AC
    ctx->pc = 0x549d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5292));
    // 0x549d10: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x549D10u;
    SET_GPR_U32(ctx, 31, 0x549D18u);
    ctx->pc = 0x549D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549D10u;
    // 0x549d14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x549D10u, 0x549D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549D18u;
label_549d18:
    // 0x549d18: 0xaf908ed4  sw          $s0, -0x712C($gp)
    ctx->pc = 0x549d18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938324), GPR_U32(ctx, 16));
    // 0x549d1c: 0xc1526d6  jal         func_549B58
    ctx->pc = 0x549D1Cu;
    SET_GPR_U32(ctx, 31, 0x549D24u);
    ctx->pc = 0x549D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549D1Cu;
    // 0x549d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549B58u, 0x549D1Cu, 0x549D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549D24u;
label_549d24:
    // 0x549d24: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x549D24u;
    {
        const bool branch_taken_0x549d24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x549d24) {
            ctx->pc = 0x549D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549D24u;
            // 0x549d28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549D60u;
            goto label_549d60;
        }
    }
    ctx->pc = 0x549D2Cu;
    // 0x549d2c: 0xc15ef36  jal         func_57BCD8
    ctx->pc = 0x549D2Cu;
    SET_GPR_U32(ctx, 31, 0x549D34u);
    ctx->pc = 0x549D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549D2Cu;
    // 0x549d30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BCD8u, 0x549D2Cu, 0x549D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549D34u;
label_549d34:
    // 0x549d34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x549d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549d38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x549d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x549d3c: 0xc15ef4c  jal         func_57BD30
    ctx->pc = 0x549D3Cu;
    SET_GPR_U32(ctx, 31, 0x549D44u);
    ctx->pc = 0x549D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549D3Cu;
    // 0x549d40: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57BD30u, 0x549D3Cu, 0x549D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549D44u;
label_549d44:
    // 0x549d44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x549d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549d48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x549d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549d4c: 0xc1525ac  jal         func_5496B0
    ctx->pc = 0x549D4Cu;
    SET_GPR_U32(ctx, 31, 0x549D54u);
    ctx->pc = 0x549D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549D4Cu;
    // 0x549d50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5496B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5496B0u, 0x549D4Cu, 0x549D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549D54u;
label_549d54:
    // 0x549d54: 0xc15265e  jal         func_549978
    ctx->pc = 0x549D54u;
    SET_GPR_U32(ctx, 31, 0x549D5Cu);
    ctx->pc = 0x549D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549D54u;
    // 0x549d58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549978u, 0x549D54u, 0x549D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549D5Cu;
label_549d5c:
    // 0x549d5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x549d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_549d60:
    // 0x549d60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x549d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549d64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x549d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x549D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549D6Cu;
        // 0x549d70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549D74u;
    // 0x549d74: 0x0  nop
    ctx->pc = 0x549d74u;
    // NOP
}
