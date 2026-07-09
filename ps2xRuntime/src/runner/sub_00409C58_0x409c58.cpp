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

// Function: sub_00409C58
// Address: 0x409c58 - 0x409d50
void sub_00409C58_0x409c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00409C58_0x409c58");
#endif

    switch (ctx->pc) {
        case 0x409c74u: goto label_409c74;
        case 0x409c94u: goto label_409c94;
        case 0x409cb0u: goto label_409cb0;
        case 0x409cccu: goto label_409ccc;
        case 0x409cdcu: goto label_409cdc;
        case 0x409cf0u: goto label_409cf0;
        case 0x409cf8u: goto label_409cf8;
        case 0x409d00u: goto label_409d00;
        case 0x409d3cu: goto label_409d3c;
        default: break;
    }

    ctx->pc = 0x409c58u;

    // 0x409c58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x409c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x409c5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x409c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x409c60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x409c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409c64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x409c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409c68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x409c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x409c6c: 0xc102602  jal         func_409808
    ctx->pc = 0x409C6Cu;
    SET_GPR_U32(ctx, 31, 0x409C74u);
    ctx->pc = 0x409C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409C6Cu;
    // 0x409c70: 0x2606001c  addiu       $a2, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409808u, 0x409C6Cu, 0x409C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409C74u;
label_409c74:
    // 0x409c74: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x409C74u;
    {
        const bool branch_taken_0x409c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409C74u;
        // 0x409c78: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409c74) {
            ctx->pc = 0x409D08u;
            goto label_409d08;
        }
    }
    ctx->pc = 0x409C7Cu;
    // 0x409c7c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x409c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x409c80: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x409c80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409c84: 0x24a534f8  addiu       $a1, $a1, 0x34F8
    ctx->pc = 0x409c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13560));
    // 0x409c88: 0x24c63510  addiu       $a2, $a2, 0x3510
    ctx->pc = 0x409c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13584));
    // 0x409c8c: 0xc102626  jal         func_409898
    ctx->pc = 0x409C8Cu;
    SET_GPR_U32(ctx, 31, 0x409C94u);
    ctx->pc = 0x409C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409C8Cu;
    // 0x409c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409898u, 0x409C8Cu, 0x409C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409C94u;
label_409c94:
    // 0x409c94: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x409c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x409c98: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x409c98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x409c9c: 0x24a53520  addiu       $a1, $a1, 0x3520
    ctx->pc = 0x409c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13600));
    // 0x409ca0: 0x24c63528  addiu       $a2, $a2, 0x3528
    ctx->pc = 0x409ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13608));
    // 0x409ca4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x409ca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409ca8: 0xc102626  jal         func_409898
    ctx->pc = 0x409CA8u;
    SET_GPR_U32(ctx, 31, 0x409CB0u);
    ctx->pc = 0x409CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409CA8u;
    // 0x409cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409898u, 0x409CA8u, 0x409CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409CB0u;
label_409cb0:
    // 0x409cb0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x409cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x409cb4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x409cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x409cb8: 0x24a53538  addiu       $a1, $a1, 0x3538
    ctx->pc = 0x409cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13624));
    // 0x409cbc: 0x24c63540  addiu       $a2, $a2, 0x3540
    ctx->pc = 0x409cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13632));
    // 0x409cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x409cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409cc4: 0xc102626  jal         func_409898
    ctx->pc = 0x409CC4u;
    SET_GPR_U32(ctx, 31, 0x409CCCu);
    ctx->pc = 0x409CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409CC4u;
    // 0x409cc8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409898u, 0x409CC4u, 0x409CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409CCCu;
label_409ccc:
    // 0x409ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x409cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409cd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x409cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409cd4: 0xc102602  jal         func_409808
    ctx->pc = 0x409CD4u;
    SET_GPR_U32(ctx, 31, 0x409CDCu);
    ctx->pc = 0x409CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409CD4u;
    // 0x409cd8: 0x26060024  addiu       $a2, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409808u, 0x409CD4u, 0x409CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409CDCu;
label_409cdc:
    // 0x409cdc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x409CDCu;
    {
        const bool branch_taken_0x409cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409CDCu;
        // 0x409ce0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409cdc) {
            ctx->pc = 0x409D08u;
            goto label_409d08;
        }
    }
    ctx->pc = 0x409CE4u;
    // 0x409ce4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x409ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409ce8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x409CE8u;
    SET_GPR_U32(ctx, 31, 0x409CF0u);
    ctx->pc = 0x409CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409CE8u;
    // 0x409cec: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x409CE8u, 0x409CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409CF0u;
label_409cf0:
    // 0x409cf0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x409CF0u;
    SET_GPR_U32(ctx, 31, 0x409CF8u);
    ctx->pc = 0x409CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409CF0u;
    // 0x409cf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x409CF0u, 0x409CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409CF8u;
label_409cf8:
    // 0x409cf8: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x409CF8u;
    SET_GPR_U32(ctx, 31, 0x409D00u);
    ctx->pc = 0x409CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409CF8u;
    // 0x409cfc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x409CF8u, 0x409D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409D00u;
label_409d00:
    // 0x409d00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x409D00u;
    {
        const bool branch_taken_0x409d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409D00u;
        // 0x409d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409d00) {
            ctx->pc = 0x409D0Cu;
            goto label_409d0c;
        }
    }
    ctx->pc = 0x409D08u;
label_409d08:
    // 0x409d08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x409d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_409d0c:
    // 0x409d0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x409d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409d10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x409d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409d14: 0x3e00008  jr          $ra
    ctx->pc = 0x409D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409D14u;
        // 0x409d18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409D1Cu;
    // 0x409d1c: 0x0  nop
    ctx->pc = 0x409d1cu;
    // NOP
    // 0x409d20: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x409d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x409d24: 0x0  nop
    ctx->pc = 0x409d24u;
    // NOP
    // 0x409d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x409d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x409d2c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x409d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x409d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409d34: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x409D34u;
    SET_GPR_U32(ctx, 31, 0x409D3Cu);
    ctx->pc = 0x409D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409D34u;
    // 0x409d38: 0x24843550  addiu       $a0, $a0, 0x3550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x409D34u, 0x409D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409D3Cu;
label_409d3c:
    // 0x409d3c: 0xd  break       0
    ctx->pc = 0x409d3cu;
    runtime->handleBreak(rdram, ctx);
    // 0x409d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409d44: 0x3e00008  jr          $ra
    ctx->pc = 0x409D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409D44u;
        // 0x409d48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409D4Cu;
    // 0x409d4c: 0x0  nop
    ctx->pc = 0x409d4cu;
    // NOP
}
