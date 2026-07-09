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

// Function: FUN_00692ce0
// Address: 0x692ce0 - 0x692da8
void FUN_00692ce0_0x692ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00692ce0_0x692ce0");
#endif

    switch (ctx->pc) {
        case 0x692d24u: goto label_692d24;
        case 0x692d34u: goto label_692d34;
        case 0x692d44u: goto label_692d44;
        case 0x692d54u: goto label_692d54;
        case 0x692d64u: goto label_692d64;
        case 0x692d74u: goto label_692d74;
        case 0x692d84u: goto label_692d84;
        default: break;
    }

    ctx->pc = 0x692ce0u;

    // 0x692ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692ce4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x692ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x692ce8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x692ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x692cec: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x692cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x692cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692cf4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x692cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x692cf8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x692CF8u;
    {
        const bool branch_taken_0x692cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x692CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692CF8u;
        // 0x692cfc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692cf8) {
            ctx->pc = 0x692D8Cu;
            goto label_692d8c;
        }
    }
    ctx->pc = 0x692D00u;
    // 0x692d00: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692d04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x692d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x692d08: 0x2442dd30  addiu       $v0, $v0, -0x22D0
    ctx->pc = 0x692d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958384));
    // 0x692d0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x692d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x692d10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x692d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x692d14: 0x800008  jr          $a0
    ctx->pc = 0x692D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x692D1Cu: goto label_692d1c;
            case 0x692D2Cu: goto label_692d2c;
            case 0x692D3Cu: goto label_692d3c;
            case 0x692D4Cu: goto label_692d4c;
            case 0x692D5Cu: goto label_692d5c;
            case 0x692D6Cu: goto label_692d6c;
            case 0x692D7Cu: goto label_692d7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692D14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x692D1Cu;
label_692d1c:
    // 0x692d1c: 0xc19ff16  jal         func_67FC58
    ctx->pc = 0x692D1Cu;
    SET_GPR_U32(ctx, 31, 0x692D24u);
    ctx->pc = 0x67FC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FC58u, 0x692D1Cu, 0x692D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692D24u;
label_692d24:
    // 0x692d24: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x692D24u;
    {
        const bool branch_taken_0x692d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D24u;
        // 0x692d28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d24) {
            ctx->pc = 0x692D94u;
            goto label_692d94;
        }
    }
    ctx->pc = 0x692D2Cu;
label_692d2c:
    // 0x692d2c: 0xc19ff26  jal         func_67FC98
    ctx->pc = 0x692D2Cu;
    SET_GPR_U32(ctx, 31, 0x692D34u);
    ctx->pc = 0x67FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FC98u, 0x692D2Cu, 0x692D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692D34u;
label_692d34:
    // 0x692d34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x692D34u;
    {
        const bool branch_taken_0x692d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D34u;
        // 0x692d38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d34) {
            ctx->pc = 0x692D94u;
            goto label_692d94;
        }
    }
    ctx->pc = 0x692D3Cu;
label_692d3c:
    // 0x692d3c: 0xc1a4b18  jal         func_692C60
    ctx->pc = 0x692D3Cu;
    SET_GPR_U32(ctx, 31, 0x692D44u);
    ctx->pc = 0x692C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692C60u, 0x692D3Cu, 0x692D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692D44u;
label_692d44:
    // 0x692d44: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x692D44u;
    {
        const bool branch_taken_0x692d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D44u;
        // 0x692d48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d44) {
            ctx->pc = 0x692D94u;
            goto label_692d94;
        }
    }
    ctx->pc = 0x692D4Cu;
label_692d4c:
    // 0x692d4c: 0xc1a4b26  jal         func_692C98
    ctx->pc = 0x692D4Cu;
    SET_GPR_U32(ctx, 31, 0x692D54u);
    ctx->pc = 0x692C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692C98u, 0x692D4Cu, 0x692D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692D54u;
label_692d54:
    // 0x692d54: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x692D54u;
    {
        const bool branch_taken_0x692d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D54u;
        // 0x692d58: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d54) {
            ctx->pc = 0x692D94u;
            goto label_692d94;
        }
    }
    ctx->pc = 0x692D5Cu;
label_692d5c:
    // 0x692d5c: 0xc19ff38  jal         func_67FCE0
    ctx->pc = 0x692D5Cu;
    SET_GPR_U32(ctx, 31, 0x692D64u);
    ctx->pc = 0x67FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FCE0u, 0x692D5Cu, 0x692D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692D64u;
label_692d64:
    // 0x692d64: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x692D64u;
    {
        const bool branch_taken_0x692d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D64u;
        // 0x692d68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d64) {
            ctx->pc = 0x692D94u;
            goto label_692d94;
        }
    }
    ctx->pc = 0x692D6Cu;
label_692d6c:
    // 0x692d6c: 0xc19ff4a  jal         func_67FD28
    ctx->pc = 0x692D6Cu;
    SET_GPR_U32(ctx, 31, 0x692D74u);
    ctx->pc = 0x67FD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FD28u, 0x692D6Cu, 0x692D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692D74u;
label_692d74:
    // 0x692d74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x692D74u;
    {
        const bool branch_taken_0x692d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D74u;
        // 0x692d78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d74) {
            ctx->pc = 0x692D94u;
            goto label_692d94;
        }
    }
    ctx->pc = 0x692D7Cu;
label_692d7c:
    // 0x692d7c: 0xc19ff60  jal         func_67FD80
    ctx->pc = 0x692D7Cu;
    SET_GPR_U32(ctx, 31, 0x692D84u);
    ctx->pc = 0x692D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692D7Cu;
    // 0x692d80: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FD80u, 0x692D7Cu, 0x692D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692D84u;
label_692d84:
    // 0x692d84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x692D84u;
    {
        const bool branch_taken_0x692d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D84u;
        // 0x692d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d84) {
            ctx->pc = 0x692D98u;
            goto label_692d98;
        }
    }
    ctx->pc = 0x692D8Cu;
label_692d8c:
    // 0x692d8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x692D8Cu;
    {
        const bool branch_taken_0x692d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692D8Cu;
        // 0x692d90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692d8c) {
            ctx->pc = 0x692D98u;
            goto label_692d98;
        }
    }
    ctx->pc = 0x692D94u;
label_692d94:
    // 0x692d94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x692d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_692d98:
    // 0x692d98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x692d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x692d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692da0: 0x3e00008  jr          $ra
    ctx->pc = 0x692DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692DA0u;
        // 0x692da4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692DA8u;
}
