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

// Function: sub_00198CE8
// Address: 0x198ce8 - 0x198d58
void sub_00198CE8_0x198ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198CE8_0x198ce8");
#endif

    switch (ctx->pc) {
        case 0x198cfcu: goto label_198cfc;
        case 0x198d18u: goto label_198d18;
        case 0x198d34u: goto label_198d34;
        case 0x198d48u: goto label_198d48;
        default: break;
    }

    ctx->pc = 0x198ce8u;

    // 0x198ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198cec: 0x8f84d6f0  lw          $a0, -0x2910($gp)
    ctx->pc = 0x198cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    // 0x198cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198cf4: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x198CF4u;
    SET_GPR_U32(ctx, 31, 0x198CFCu);
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x198CF4u, 0x198CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198CFCu;
label_198cfc:
    // 0x198cfc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x198CFCu;
    {
        const bool branch_taken_0x198cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198CFCu;
        // 0x198d00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198cfc) {
            ctx->pc = 0x198D4Cu;
            goto label_198d4c;
        }
    }
    ctx->pc = 0x198D04u;
    // 0x198d04: 0x8f85d6f0  lw          $a1, -0x2910($gp)
    ctx->pc = 0x198d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    // 0x198d08: 0x24a60554  addiu       $a2, $a1, 0x554
    ctx->pc = 0x198d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1364));
    // 0x198d0c: 0x24a40004  addiu       $a0, $a1, 0x4
    ctx->pc = 0x198d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x198d10: 0xc073c94  jal         func_1CF250
    ctx->pc = 0x198D10u;
    SET_GPR_U32(ctx, 31, 0x198D18u);
    ctx->pc = 0x198D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D10u;
    // 0x198d14: 0x24a502ac  addiu       $a1, $a1, 0x2AC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF250u, 0x198D10u, 0x198D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D18u;
label_198d18:
    // 0x198d18: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x198D18u;
    {
        const bool branch_taken_0x198d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D18u;
        // 0x198d1c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d18) {
            ctx->pc = 0x198D4Cu;
            goto label_198d4c;
        }
    }
    ctx->pc = 0x198D20u;
    // 0x198d20: 0x8f84d6f0  lw          $a0, -0x2910($gp)
    ctx->pc = 0x198d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    // 0x198d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x198d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198d28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x198d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198d2c: 0xc073e50  jal         func_1CF940
    ctx->pc = 0x198D2Cu;
    SET_GPR_U32(ctx, 31, 0x198D34u);
    ctx->pc = 0x198D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D2Cu;
    // 0x198d30: 0x248407fc  addiu       $a0, $a0, 0x7FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2044));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF940u, 0x198D2Cu, 0x198D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D34u;
label_198d34:
    // 0x198d34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x198D34u;
    {
        const bool branch_taken_0x198d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D34u;
        // 0x198d38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d34) {
            ctx->pc = 0x198D4Cu;
            goto label_198d4c;
        }
    }
    ctx->pc = 0x198D3Cu;
    // 0x198d3c: 0x8f84d6f0  lw          $a0, -0x2910($gp)
    ctx->pc = 0x198d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    // 0x198d40: 0xc066248  jal         func_198920
    ctx->pc = 0x198D40u;
    SET_GPR_U32(ctx, 31, 0x198D48u);
    ctx->pc = 0x198D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D40u;
    // 0x198d44: 0x24840aa4  addiu       $a0, $a0, 0xAA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2724));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198920u, 0x198D40u, 0x198D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D48u;
label_198d48:
    // 0x198d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_198d4c:
    // 0x198d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x198D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D4Cu;
        // 0x198d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198D54u;
    // 0x198d54: 0x0  nop
    ctx->pc = 0x198d54u;
    // NOP
}
