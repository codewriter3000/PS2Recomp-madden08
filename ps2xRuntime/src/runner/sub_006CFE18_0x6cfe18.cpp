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

// Function: sub_006CFE18
// Address: 0x6cfe18 - 0x6cff00
void sub_006CFE18_0x6cfe18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CFE18_0x6cfe18");
#endif

    switch (ctx->pc) {
        case 0x6cfe48u: goto label_6cfe48;
        case 0x6cfe80u: goto label_6cfe80;
        case 0x6cfe8cu: goto label_6cfe8c;
        case 0x6cfea0u: goto label_6cfea0;
        case 0x6cfeb4u: goto label_6cfeb4;
        case 0x6cfec4u: goto label_6cfec4;
        case 0x6cfed8u: goto label_6cfed8;
        default: break;
    }

    ctx->pc = 0x6cfe18u;

    // 0x6cfe18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6cfe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6cfe1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6cfe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6cfe20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6cfe20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfe24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6cfe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6cfe28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6cfe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6cfe2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6cfe2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfe30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6cfe30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfe34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cfe34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cfe38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cfe38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cfe3c: 0x24a59658  addiu       $a1, $a1, -0x69A8
    ctx->pc = 0x6cfe3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940248));
    // 0x6cfe40: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CFE40u;
    SET_GPR_U32(ctx, 31, 0x6CFE48u);
    ctx->pc = 0x6CFE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFE40u;
    // 0x6cfe44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CFE40u, 0x6CFE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFE48u;
label_6cfe48:
    // 0x6cfe48: 0x2e43000f  sltiu       $v1, $s2, 0xF
    ctx->pc = 0x6cfe48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x6cfe4c: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x6CFE4Cu;
    {
        const bool branch_taken_0x6cfe4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFE4Cu;
        // 0x6cfe50: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfe4c) {
            ctx->pc = 0x6CFEE0u;
            goto label_6cfee0;
        }
    }
    ctx->pc = 0x6CFE54u;
    // 0x6cfe54: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x6cfe54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6cfe58: 0x24429280  addiu       $v0, $v0, -0x6D80
    ctx->pc = 0x6cfe58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939264));
    // 0x6cfe5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cfe5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cfe60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cfe60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cfe64: 0x800008  jr          $a0
    ctx->pc = 0x6CFE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CFE6Cu: goto label_6cfe6c;
            case 0x6CFE94u: goto label_6cfe94;
            case 0x6CFEA8u: goto label_6cfea8;
            case 0x6CFEBCu: goto label_6cfebc;
            case 0x6CFECCu: goto label_6cfecc;
            case 0x6CFEE0u: goto label_6cfee0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFE64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CFE6Cu;
label_6cfe6c:
    // 0x6cfe6c: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cfe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfe70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6cfe70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cfe74: 0x8f85bed4  lw          $a1, -0x412C($gp)
    ctx->pc = 0x6cfe74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cfe78: 0xc076ad0  jal         func_1DAB40
    ctx->pc = 0x6CFE78u;
    SET_GPR_U32(ctx, 31, 0x6CFE80u);
    ctx->pc = 0x6CFE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFE78u;
    // 0x6cfe7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAB40u, 0x6CFE78u, 0x6CFE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFE80u;
label_6cfe80:
    // 0x6cfe80: 0x8f84bed0  lw          $a0, -0x4130($gp)
    ctx->pc = 0x6cfe80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfe84: 0xc076b1e  jal         func_1DAC78
    ctx->pc = 0x6CFE84u;
    SET_GPR_U32(ctx, 31, 0x6CFE8Cu);
    ctx->pc = 0x6CFE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFE84u;
    // 0x6cfe88: 0x8f85bed4  lw          $a1, -0x412C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC78u, 0x6CFE84u, 0x6CFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFE8Cu;
label_6cfe8c:
    // 0x6cfe8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6CFE8Cu;
    {
        const bool branch_taken_0x6cfe8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFE8Cu;
        // 0x6cfe90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfe8c) {
            ctx->pc = 0x6CFEE4u;
            goto label_6cfee4;
        }
    }
    ctx->pc = 0x6CFE94u;
label_6cfe94:
    // 0x6cfe94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cfe94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfe98: 0xc1b3e28  jal         func_6CF8A0
    ctx->pc = 0x6CFE98u;
    SET_GPR_U32(ctx, 31, 0x6CFEA0u);
    ctx->pc = 0x6CFE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFE98u;
    // 0x6cfe9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF8A0u, 0x6CFE98u, 0x6CFEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFEA0u;
label_6cfea0:
    // 0x6cfea0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6CFEA0u;
    {
        const bool branch_taken_0x6cfea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFEA0u;
        // 0x6cfea4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfea0) {
            ctx->pc = 0x6CFEE8u;
            goto label_6cfee8;
        }
    }
    ctx->pc = 0x6CFEA8u;
label_6cfea8:
    // 0x6cfea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cfea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfeac: 0xc1b3ed8  jal         func_6CFB60
    ctx->pc = 0x6CFEACu;
    SET_GPR_U32(ctx, 31, 0x6CFEB4u);
    ctx->pc = 0x6CFEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFEACu;
    // 0x6cfeb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CFB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CFB60u, 0x6CFEACu, 0x6CFEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFEB4u;
label_6cfeb4:
    // 0x6cfeb4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CFEB4u;
    {
        const bool branch_taken_0x6cfeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFEB4u;
        // 0x6cfeb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfeb4) {
            ctx->pc = 0x6CFEE8u;
            goto label_6cfee8;
        }
    }
    ctx->pc = 0x6CFEBCu;
label_6cfebc:
    // 0x6cfebc: 0xc1b3f26  jal         func_6CFC98
    ctx->pc = 0x6CFEBCu;
    SET_GPR_U32(ctx, 31, 0x6CFEC4u);
    ctx->pc = 0x6CFC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CFC98u, 0x6CFEBCu, 0x6CFEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFEC4u;
label_6cfec4:
    // 0x6cfec4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CFEC4u;
    {
        const bool branch_taken_0x6cfec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFEC4u;
        // 0x6cfec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfec4) {
            ctx->pc = 0x6CFEE4u;
            goto label_6cfee4;
        }
    }
    ctx->pc = 0x6CFECCu;
label_6cfecc:
    // 0x6cfecc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cfeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfed0: 0xc1b3f5a  jal         func_6CFD68
    ctx->pc = 0x6CFED0u;
    SET_GPR_U32(ctx, 31, 0x6CFED8u);
    ctx->pc = 0x6CFED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFED0u;
    // 0x6cfed4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CFD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CFD68u, 0x6CFED0u, 0x6CFED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFED8u;
label_6cfed8:
    // 0x6cfed8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CFED8u;
    {
        const bool branch_taken_0x6cfed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFED8u;
        // 0x6cfedc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfed8) {
            ctx->pc = 0x6CFEE8u;
            goto label_6cfee8;
        }
    }
    ctx->pc = 0x6CFEE0u;
label_6cfee0:
    // 0x6cfee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cfee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cfee4:
    // 0x6cfee4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6cfee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6cfee8:
    // 0x6cfee8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6cfee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cfeec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6cfeecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cfef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cfef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cfef4: 0x3e00008  jr          $ra
    ctx->pc = 0x6CFEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CFEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFEF4u;
        // 0x6cfef8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CFEFCu;
    // 0x6cfefc: 0x0  nop
    ctx->pc = 0x6cfefcu;
    // NOP
}
