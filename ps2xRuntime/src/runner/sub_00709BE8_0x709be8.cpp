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

// Function: sub_00709BE8
// Address: 0x709be8 - 0x709d60
void sub_00709BE8_0x709be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709BE8_0x709be8");
#endif

    switch (ctx->pc) {
        case 0x709c0cu: goto label_709c0c;
        case 0x709c20u: goto label_709c20;
        case 0x709c34u: goto label_709c34;
        case 0x709c48u: goto label_709c48;
        case 0x709ca4u: goto label_709ca4;
        case 0x709cb8u: goto label_709cb8;
        case 0x709cd0u: goto label_709cd0;
        case 0x709ce8u: goto label_709ce8;
        case 0x709d24u: goto label_709d24;
        case 0x709d30u: goto label_709d30;
        case 0x709d3cu: goto label_709d3c;
        case 0x709d44u: goto label_709d44;
        default: break;
    }

    ctx->pc = 0x709be8u;

    // 0x709be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x709be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x709bec: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x709becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x709bf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x709bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x709bf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x709bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x709bf8: 0x245020a8  addiu       $s0, $v0, 0x20A8
    ctx->pc = 0x709bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8360));
    // 0x709bfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x709bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709c04: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x709C04u;
    SET_GPR_U32(ctx, 31, 0x709C0Cu);
    ctx->pc = 0x709C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709C04u;
    // 0x709c08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x709C04u, 0x709C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709C0Cu;
label_709c0c:
    // 0x709c0c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x709C0Cu;
    {
        const bool branch_taken_0x709c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x709C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709C0Cu;
        // 0x709c10: 0x3c020085  lui         $v0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709c0c) {
            ctx->pc = 0x709C28u;
            goto label_709c28;
        }
    }
    ctx->pc = 0x709C14u;
    // 0x709c14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x709c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709c18: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709C18u;
    SET_GPR_U32(ctx, 31, 0x709C20u);
    ctx->pc = 0x709C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709C18u;
    // 0x709c1c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709C18u, 0x709C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709C20u;
label_709c20:
    // 0x709c20: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x709c20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x709c24: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x709c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
label_709c28:
    // 0x709c28: 0x245020e8  addiu       $s0, $v0, 0x20E8
    ctx->pc = 0x709c28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8424));
    // 0x709c2c: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x709C2Cu;
    SET_GPR_U32(ctx, 31, 0x709C34u);
    ctx->pc = 0x709C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709C2Cu;
    // 0x709c30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x709C2Cu, 0x709C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709C34u;
label_709c34:
    // 0x709c34: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x709C34u;
    {
        const bool branch_taken_0x709c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x709c34) {
            ctx->pc = 0x709C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709C34u;
            // 0x709c38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x709C50u;
            goto label_709c50;
        }
    }
    ctx->pc = 0x709C3Cu;
    // 0x709c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x709c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709c40: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709C40u;
    SET_GPR_U32(ctx, 31, 0x709C48u);
    ctx->pc = 0x709C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709C40u;
    // 0x709c44: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709C40u, 0x709C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709C48u;
label_709c48:
    // 0x709c48: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x709c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x709c4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x709c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_709c50:
    // 0x709c50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x709c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709c58: 0x3e00008  jr          $ra
    ctx->pc = 0x709C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709C58u;
        // 0x709c5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709C60u;
    // 0x709c60: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x709c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x709c64: 0x3e00008  jr          $ra
    ctx->pc = 0x709C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709C64u;
        // 0x709c68: 0x2442e900  addiu       $v0, $v0, -0x1700 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961408));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709C6Cu;
    // 0x709c6c: 0x0  nop
    ctx->pc = 0x709c6cu;
    // NOP
    // 0x709c70: 0x3e00008  jr          $ra
    ctx->pc = 0x709C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709C70u;
        // 0x709c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709C78u;
    // 0x709c78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x709c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x709c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x709C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709C7Cu;
        // 0x709c80: 0x2442a238  addiu       $v0, $v0, -0x5DC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709C84u;
    // 0x709c84: 0x0  nop
    ctx->pc = 0x709c84u;
    // NOP
    // 0x709c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709c8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x709c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709c90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709c9c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x709C9Cu;
    SET_GPR_U32(ctx, 31, 0x709CA4u);
    ctx->pc = 0x709CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709C9Cu;
    // 0x709ca0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x709C9Cu, 0x709CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CA4u;
label_709ca4:
    // 0x709ca4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709ca8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x709ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x709cac: 0x248420b8  addiu       $a0, $a0, 0x20B8
    ctx->pc = 0x709cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8376));
    // 0x709cb0: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709CB0u;
    SET_GPR_U32(ctx, 31, 0x709CB8u);
    ctx->pc = 0x709CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709CB0u;
    // 0x709cb4: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709CB0u, 0x709CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CB8u;
label_709cb8:
    // 0x709cb8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709cbc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709cc0: 0x24842098  addiu       $a0, $a0, 0x2098
    ctx->pc = 0x709cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8344));
    // 0x709cc4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709cc8: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709CC8u;
    SET_GPR_U32(ctx, 31, 0x709CD0u);
    ctx->pc = 0x709CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709CC8u;
    // 0x709ccc: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709CC8u, 0x709CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CD0u;
label_709cd0:
    // 0x709cd0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709cd4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709cd8: 0x248420d8  addiu       $a0, $a0, 0x20D8
    ctx->pc = 0x709cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8408));
    // 0x709cdc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709ce0: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709CE0u;
    SET_GPR_U32(ctx, 31, 0x709CE8u);
    ctx->pc = 0x709CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709CE0u;
    // 0x709ce4: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709CE0u, 0x709CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709CE8u;
label_709ce8:
    // 0x709ce8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709cec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709cf0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x709cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x709cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709cf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x709CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709CFCu;
        // 0x709d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709D04u;
    // 0x709d04: 0x0  nop
    ctx->pc = 0x709d04u;
    // NOP
    // 0x709d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709d0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x709d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709d14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x709d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709d18: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x709d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709d1c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709D1Cu;
    SET_GPR_U32(ctx, 31, 0x709D24u);
    ctx->pc = 0x709D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D1Cu;
    // 0x709d20: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709D1Cu, 0x709D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D24u;
label_709d24:
    // 0x709d24: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709d28: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709D28u;
    SET_GPR_U32(ctx, 31, 0x709D30u);
    ctx->pc = 0x709D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D28u;
    // 0x709d2c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709D28u, 0x709D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D30u;
label_709d30:
    // 0x709d30: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x709d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x709d34: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x709D34u;
    SET_GPR_U32(ctx, 31, 0x709D3Cu);
    ctx->pc = 0x709D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D34u;
    // 0x709d38: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x709D34u, 0x709D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D3Cu;
label_709d3c:
    // 0x709d3c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x709D3Cu;
    SET_GPR_U32(ctx, 31, 0x709D44u);
    ctx->pc = 0x709D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709D3Cu;
    // 0x709d40: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x709D3Cu, 0x709D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709D44u;
label_709d44:
    // 0x709d44: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709d48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x709d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709d54: 0x3e00008  jr          $ra
    ctx->pc = 0x709D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709D54u;
        // 0x709d58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709D5Cu;
    // 0x709d5c: 0x0  nop
    ctx->pc = 0x709d5cu;
    // NOP
}
