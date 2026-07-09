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

// Function: sub_00530B90
// Address: 0x530b90 - 0x530f28
void sub_00530B90_0x530b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00530B90_0x530b90");
#endif

    switch (ctx->pc) {
        case 0x530bccu: goto label_530bcc;
        case 0x530becu: goto label_530bec;
        case 0x530c44u: goto label_530c44;
        case 0x530c54u: goto label_530c54;
        case 0x530c64u: goto label_530c64;
        case 0x530c74u: goto label_530c74;
        case 0x530c88u: goto label_530c88;
        case 0x530c98u: goto label_530c98;
        case 0x530d1cu: goto label_530d1c;
        case 0x530d30u: goto label_530d30;
        case 0x530d6cu: goto label_530d6c;
        case 0x530d78u: goto label_530d78;
        case 0x530d8cu: goto label_530d8c;
        case 0x530dfcu: goto label_530dfc;
        case 0x530e18u: goto label_530e18;
        case 0x530e2cu: goto label_530e2c;
        case 0x530e40u: goto label_530e40;
        case 0x530e50u: goto label_530e50;
        case 0x530e60u: goto label_530e60;
        case 0x530e88u: goto label_530e88;
        case 0x530ea0u: goto label_530ea0;
        default: break;
    }

    ctx->pc = 0x530b90u;

label_530b90:
    // 0x530b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x530b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x530b94: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x530b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x530b98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x530b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x530b9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x530b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530ba0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x530ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x530ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x530ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x530ba8: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x530ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x530bac: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x530bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x530bb0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x530BB0u;
    {
        const bool branch_taken_0x530bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x530BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530BB0u;
        // 0x530bb4: 0x2411001c  addiu       $s1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530bb0) {
            ctx->pc = 0x530BECu;
            goto label_530bec;
        }
    }
    ctx->pc = 0x530BB8u;
    // 0x530bb8: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x530bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x530bbc: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x530bbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x530bc0: 0x2610cb48  addiu       $s0, $s0, -0x34B8
    ctx->pc = 0x530bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953800));
    // 0x530bc4: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x530BC4u;
    SET_GPR_U32(ctx, 31, 0x530BCCu);
    ctx->pc = 0x530BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530BC4u;
    // 0x530bc8: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x530BC4u, 0x530BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530BCCu;
label_530bcc:
    // 0x530bcc: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x530bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x530bd0: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x530bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x530bd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530bd8: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x530bd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x530bdc: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x530bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x530be0: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x530be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x530be4: 0xc148b44  jal         func_522D10
    ctx->pc = 0x530BE4u;
    SET_GPR_U32(ctx, 31, 0x530BECu);
    ctx->pc = 0x530BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530BE4u;
    // 0x530be8: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x530BE4u, 0x530BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530BECu;
label_530bec:
    // 0x530bec: 0x8e4300a0  lw          $v1, 0xA0($s2)
    ctx->pc = 0x530becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x530bf0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x530bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x530bf4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x530BF4u;
    {
        const bool branch_taken_0x530bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530BF4u;
        // 0x530bf8: 0x28620012  slti        $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x530bf4) {
            ctx->pc = 0x530C6Cu;
            goto label_530c6c;
        }
    }
    ctx->pc = 0x530BFCu;
    // 0x530bfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x530BFCu;
    {
        const bool branch_taken_0x530bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x530C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530BFCu;
        // 0x530c00: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530bfc) {
            ctx->pc = 0x530C14u;
            goto label_530c14;
        }
    }
    ctx->pc = 0x530C04u;
    // 0x530c04: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x530C04u;
    {
        const bool branch_taken_0x530c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C04u;
        // 0x530c08: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c04) {
            ctx->pc = 0x530C30u;
            goto label_530c30;
        }
    }
    ctx->pc = 0x530C0Cu;
    // 0x530c0c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x530C0Cu;
    {
        const bool branch_taken_0x530c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C0Cu;
        // 0x530c10: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c0c) {
            ctx->pc = 0x530D94u;
            goto label_530d94;
        }
    }
    ctx->pc = 0x530C14u;
label_530c14:
    // 0x530c14: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x530c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x530c18: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x530C18u;
    {
        const bool branch_taken_0x530c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C18u;
        // 0x530c1c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c18) {
            ctx->pc = 0x530D24u;
            goto label_530d24;
        }
    }
    ctx->pc = 0x530C20u;
    // 0x530c20: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x530C20u;
    {
        const bool branch_taken_0x530c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C20u;
        // 0x530c24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c20) {
            ctx->pc = 0x530C5Cu;
            goto label_530c5c;
        }
    }
    ctx->pc = 0x530C28u;
    // 0x530c28: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x530C28u;
    {
        const bool branch_taken_0x530c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C28u;
        // 0x530c2c: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c28) {
            ctx->pc = 0x530D94u;
            goto label_530d94;
        }
    }
    ctx->pc = 0x530C30u;
label_530c30:
    // 0x530c30: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x530c30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x530c34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530c38: 0x2610cd10  addiu       $s0, $s0, -0x32F0
    ctx->pc = 0x530c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954256));
    // 0x530c3c: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x530C3Cu;
    SET_GPR_U32(ctx, 31, 0x530C44u);
    ctx->pc = 0x530C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530C3Cu;
    // 0x530c40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x530C3Cu, 0x530C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530C44u;
label_530c44:
    // 0x530c44: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x530c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x530c48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530c4c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x530C4Cu;
    SET_GPR_U32(ctx, 31, 0x530C54u);
    ctx->pc = 0x530C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530C4Cu;
    // 0x530c50: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x530C4Cu, 0x530C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530C54u;
label_530c54:
    // 0x530c54: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x530C54u;
    {
        const bool branch_taken_0x530c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C54u;
        // 0x530c58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c54) {
            ctx->pc = 0x530D90u;
            goto label_530d90;
        }
    }
    ctx->pc = 0x530C5Cu;
label_530c5c:
    // 0x530c5c: 0xc14c28c  jal         func_530A30
    ctx->pc = 0x530C5Cu;
    SET_GPR_U32(ctx, 31, 0x530C64u);
    ctx->pc = 0x530C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530C5Cu;
    // 0x530c60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530A30u, 0x530C5Cu, 0x530C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530C64u;
label_530c64:
    // 0x530c64: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x530C64u;
    {
        const bool branch_taken_0x530c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C64u;
        // 0x530c68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c64) {
            ctx->pc = 0x530D90u;
            goto label_530d90;
        }
    }
    ctx->pc = 0x530C6Cu;
label_530c6c:
    // 0x530c6c: 0xc14bf1e  jal         func_52FC78
    ctx->pc = 0x530C6Cu;
    SET_GPR_U32(ctx, 31, 0x530C74u);
    ctx->pc = 0x530C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530C6Cu;
    // 0x530c70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FC78u, 0x530C6Cu, 0x530C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530C74u;
label_530c74:
    // 0x530c74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x530c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530c78: 0x12200045  beqz        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x530C78u;
    {
        const bool branch_taken_0x530c78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x530C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530C78u;
        // 0x530c7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530c78) {
            ctx->pc = 0x530D90u;
            goto label_530d90;
        }
    }
    ctx->pc = 0x530C80u;
    // 0x530c80: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x530C80u;
    SET_GPR_U32(ctx, 31, 0x530C88u);
    ctx->pc = 0x530C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530C80u;
    // 0x530c84: 0x92240008  lbu         $a0, 0x8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x530C80u, 0x530C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530C88u;
label_530c88:
    // 0x530c88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x530c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530c8c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x530c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x530c90: 0xc129814  jal         func_4A6050
    ctx->pc = 0x530C90u;
    SET_GPR_U32(ctx, 31, 0x530C98u);
    ctx->pc = 0x530C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530C90u;
    // 0x530c94: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x530C90u, 0x530C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530C98u;
label_530c98:
    // 0x530c98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x530c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530c9c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x530c9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x530ca0: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x530ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x530ca4: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x530ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530ca8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x530ca8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x530cac: 0x0  nop
    ctx->pc = 0x530cacu;
    // NOP
    // 0x530cb0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x530CB0u;
    {
        const bool branch_taken_0x530cb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x530cb0) {
            ctx->pc = 0x530CF0u;
            goto label_530cf0;
        }
    }
    ctx->pc = 0x530CB8u;
    // 0x530cb8: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x530cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530cbc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x530cbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x530cc0: 0x0  nop
    ctx->pc = 0x530cc0u;
    // NOP
    // 0x530cc4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x530CC4u;
    {
        const bool branch_taken_0x530cc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x530cc4) {
            ctx->pc = 0x530CF0u;
            goto label_530cf0;
        }
    }
    ctx->pc = 0x530CCCu;
    // 0x530ccc: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x530cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530cd0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x530cd0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x530cd4: 0x0  nop
    ctx->pc = 0x530cd4u;
    // NOP
    // 0x530cd8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x530CD8u;
    {
        const bool branch_taken_0x530cd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x530cd8) {
            ctx->pc = 0x530CF0u;
            goto label_530cf0;
        }
    }
    ctx->pc = 0x530CE0u;
    // 0x530ce0: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x530ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x530ce4: 0x8c4301c8  lw          $v1, 0x1C8($v0)
    ctx->pc = 0x530ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x530ce8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x530CE8u;
    {
        const bool branch_taken_0x530ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530CE8u;
        // 0x530cec: 0xae430110  sw          $v1, 0x110($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530ce8) {
            ctx->pc = 0x530D0Cu;
            goto label_530d0c;
        }
    }
    ctx->pc = 0x530CF0u;
label_530cf0:
    // 0x530cf0: 0x3c014a22  lui         $at, 0x4A22
    ctx->pc = 0x530cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18978 << 16));
    // 0x530cf4: 0x3421f983  ori         $at, $at, 0xF983
    ctx->pc = 0x530cf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63875);
    // 0x530cf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x530cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x530cfc: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x530cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x530d00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x530d00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x530d04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x530d04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x530d08: 0xe6410110  swc1        $f1, 0x110($s2)
    ctx->pc = 0x530d08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 272), bits); }
label_530d0c:
    // 0x530d0c: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x530d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530d10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530d14: 0xc14bf4c  jal         func_52FD30
    ctx->pc = 0x530D14u;
    SET_GPR_U32(ctx, 31, 0x530D1Cu);
    ctx->pc = 0x530D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530D14u;
    // 0x530d18: 0x260600e0  addiu       $a2, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FD30u, 0x530D14u, 0x530D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530D1Cu;
label_530d1c:
    // 0x530d1c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x530D1Cu;
    {
        const bool branch_taken_0x530d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530D1Cu;
        // 0x530d20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530d1c) {
            ctx->pc = 0x530D90u;
            goto label_530d90;
        }
    }
    ctx->pc = 0x530D24u;
label_530d24:
    // 0x530d24: 0x8e44010c  lw          $a0, 0x10C($s2)
    ctx->pc = 0x530d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x530d28: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x530D28u;
    SET_GPR_U32(ctx, 31, 0x530D30u);
    ctx->pc = 0x530D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530D28u;
    // 0x530d2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x530D28u, 0x530D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530D30u;
label_530d30:
    // 0x530d30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x530d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530d34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x530d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x530d38: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x530d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x530d3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x530d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x530d40: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x530D40u;
    {
        const bool branch_taken_0x530d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x530D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530D40u;
        // 0x530d44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530d40) {
            ctx->pc = 0x530D8Cu;
            goto label_530d8c;
        }
    }
    ctx->pc = 0x530D48u;
    // 0x530d48: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x530d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x530d4c: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x530D4Cu;
    {
        const bool branch_taken_0x530d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x530d4c) {
            ctx->pc = 0x530D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x530D4Cu;
            // 0x530d50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x530D90u;
            goto label_530d90;
        }
    }
    ctx->pc = 0x530D54u;
    // 0x530d54: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x530d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x530d58: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x530d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x530d5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x530D5Cu;
    {
        const bool branch_taken_0x530d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x530d5c) {
            ctx->pc = 0x530D70u;
            goto label_530d70;
        }
    }
    ctx->pc = 0x530D64u;
    // 0x530d64: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x530D64u;
    SET_GPR_U32(ctx, 31, 0x530D6Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x530D64u, 0x530D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530D6Cu;
label_530d6c:
    // 0x530d6c: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x530d6cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_530d70:
    // 0x530d70: 0xc1493ca  jal         func_524F28
    ctx->pc = 0x530D70u;
    SET_GPR_U32(ctx, 31, 0x530D78u);
    ctx->pc = 0x530D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530D70u;
    // 0x530d74: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F28u, 0x530D70u, 0x530D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530D78u;
label_530d78:
    // 0x530d78: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x530d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530d7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530d80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x530d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530d84: 0xc14c11a  jal         func_530468
    ctx->pc = 0x530D84u;
    SET_GPR_U32(ctx, 31, 0x530D8Cu);
    ctx->pc = 0x530D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530D84u;
    // 0x530d88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530468u, 0x530D84u, 0x530D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530D8Cu;
label_530d8c:
    // 0x530d8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x530d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_530d90:
    // 0x530d90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x530d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_530d94:
    // 0x530d94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x530d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x530d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x530d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x530d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x530D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530D9Cu;
        // 0x530da0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530DA4u;
    // 0x530da4: 0x0  nop
    ctx->pc = 0x530da4u;
    // NOP
    // 0x530da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x530da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x530dac: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x530dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x530db0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x530db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x530db4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x530db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x530db8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x530db8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530dbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x530dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x530dc0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x530DC0u;
    {
        const bool branch_taken_0x530dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x530DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530DC0u;
        // 0x530dc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530dc0) {
            ctx->pc = 0x530EA0u;
            goto label_530ea0;
        }
    }
    ctx->pc = 0x530DC8u;
    // 0x530dc8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x530dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x530dcc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x530dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x530dd0: 0x24422b80  addiu       $v0, $v0, 0x2B80
    ctx->pc = 0x530dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11136));
    // 0x530dd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x530dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x530dd8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x530dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x530ddc: 0x800008  jr          $a0
    ctx->pc = 0x530DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x530DE4u: goto label_530de4;
            case 0x530E48u: goto label_530e48;
            case 0x530E58u: goto label_530e58;
            case 0x530E68u: goto label_530e68;
            case 0x530EA0u: goto label_530ea0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530DDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x530DE4u;
label_530de4:
    // 0x530de4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x530de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x530de8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x530de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x530dec: 0x1082002d  beq         $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x530DECu;
    {
        const bool branch_taken_0x530dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x530DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530DECu;
        // 0x530df0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530dec) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530DF4u;
    // 0x530df4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x530DF4u;
    SET_GPR_U32(ctx, 31, 0x530DFCu);
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x530DF4u, 0x530DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530DFCu;
label_530dfc:
    // 0x530dfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x530dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e04: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x530e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x530e08: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x530e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x530e0c: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x530e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x530e10: 0xc1ebe14  jal         func_7AF850
    ctx->pc = 0x530E10u;
    SET_GPR_U32(ctx, 31, 0x530E18u);
    ctx->pc = 0x530E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E10u;
    // 0x530e14: 0xc44d0004  lwc1        $f13, 0x4($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF850u, 0x530E10u, 0x530E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E18u;
label_530e18:
    // 0x530e18: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x530e18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x530e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e20: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x530e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x530e24: 0xc1ebe20  jal         func_7AF880
    ctx->pc = 0x530E24u;
    SET_GPR_U32(ctx, 31, 0x530E2Cu);
    ctx->pc = 0x530E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E24u;
    // 0x530e28: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF880u, 0x530E24u, 0x530E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E2Cu;
label_530e2c:
    // 0x530e2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x530e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x530e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e38: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x530E38u;
    SET_GPR_U32(ctx, 31, 0x530E40u);
    ctx->pc = 0x530E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E38u;
    // 0x530e3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x530E38u, 0x530E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E40u;
label_530e40:
    // 0x530e40: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x530E40u;
    {
        const bool branch_taken_0x530e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530E40u;
        // 0x530e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530e40) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530E48u;
label_530e48:
    // 0x530e48: 0xc14c296  jal         func_530A58
    ctx->pc = 0x530E48u;
    SET_GPR_U32(ctx, 31, 0x530E50u);
    ctx->pc = 0x530E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E48u;
    // 0x530e4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530A58u, 0x530E48u, 0x530E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E50u;
label_530e50:
    // 0x530e50: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x530E50u;
    {
        const bool branch_taken_0x530e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530E50u;
        // 0x530e54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530e50) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530E58u;
label_530e58:
    // 0x530e58: 0xc14c2e4  jal         func_530B90
    ctx->pc = 0x530E58u;
    SET_GPR_U32(ctx, 31, 0x530E60u);
    ctx->pc = 0x530E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E58u;
    // 0x530e5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530B90u;
    goto label_530b90;
    ctx->pc = 0x530E60u;
label_530e60:
    // 0x530e60: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x530E60u;
    {
        const bool branch_taken_0x530e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x530E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530E60u;
        // 0x530e64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x530e60) {
            ctx->pc = 0x530EA4u;
            goto label_530ea4;
        }
    }
    ctx->pc = 0x530E68u;
label_530e68:
    // 0x530e68: 0x24b1fffa  addiu       $s1, $a1, -0x6
    ctx->pc = 0x530e68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967290));
    // 0x530e6c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x530e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x530e70: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x530e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x530e74: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x530e74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x530e78: 0x2610cc80  addiu       $s0, $s0, -0x3380
    ctx->pc = 0x530e78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954112));
    // 0x530e7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e80: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x530E80u;
    SET_GPR_U32(ctx, 31, 0x530E88u);
    ctx->pc = 0x530E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E80u;
    // 0x530e84: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x530E80u, 0x530E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530E88u;
label_530e88:
    // 0x530e88: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x530e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x530e8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x530e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530e90: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x530e90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x530e94: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x530e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x530e98: 0xc148b44  jal         func_522D10
    ctx->pc = 0x530E98u;
    SET_GPR_U32(ctx, 31, 0x530EA0u);
    ctx->pc = 0x530E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530E98u;
    // 0x530e9c: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x530E98u, 0x530EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530EA0u;
label_530ea0:
    // 0x530ea0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x530ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_530ea4:
    // 0x530ea4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x530ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x530ea8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x530ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x530eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x530eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x530eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x530EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530EB0u;
        // 0x530eb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530EB8u;
    // 0x530eb8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x530eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x530ebc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x530ebcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x530ec0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x530ec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x530ec4: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x530ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x530ec8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x530ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x530ecc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x530eccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x530ed0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x530ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x530ed4: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x530ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
    // 0x530ed8: 0x3c05000c  lui         $a1, 0xC
    ctx->pc = 0x530ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12 << 16));
    // 0x530edc: 0x34639999  ori         $v1, $v1, 0x9999
    ctx->pc = 0x530edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39321);
    // 0x530ee0: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x530ee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x530ee4: 0x24420da8  addiu       $v0, $v0, 0xDA8
    ctx->pc = 0x530ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3496));
    // 0x530ee8: 0xac8200dc  sw          $v0, 0xDC($a0)
    ctx->pc = 0x530ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
    // 0x530eec: 0xac850080  sw          $a1, 0x80($a0)
    ctx->pc = 0x530eecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 5));
    // 0x530ef0: 0xe480005c  swc1        $f0, 0x5C($a0)
    ctx->pc = 0x530ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x530ef4: 0xe4810068  swc1        $f1, 0x68($a0)
    ctx->pc = 0x530ef4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x530ef8: 0xac830074  sw          $v1, 0x74($a0)
    ctx->pc = 0x530ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 116), GPR_U32(ctx, 3));
    // 0x530efc: 0xe4800064  swc1        $f0, 0x64($a0)
    ctx->pc = 0x530efcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
    // 0x530f00: 0xe4800060  swc1        $f0, 0x60($a0)
    ctx->pc = 0x530f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x530f04: 0xe4810070  swc1        $f1, 0x70($a0)
    ctx->pc = 0x530f04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x530f08: 0xe481006c  swc1        $f1, 0x6C($a0)
    ctx->pc = 0x530f08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 108), bits); }
    // 0x530f0c: 0xac83007c  sw          $v1, 0x7C($a0)
    ctx->pc = 0x530f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 3));
    // 0x530f10: 0xac830078  sw          $v1, 0x78($a0)
    ctx->pc = 0x530f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 120), GPR_U32(ctx, 3));
    // 0x530f14: 0xac850088  sw          $a1, 0x88($a0)
    ctx->pc = 0x530f14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 5));
    // 0x530f18: 0x3e00008  jr          $ra
    ctx->pc = 0x530F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530F18u;
        // 0x530f1c: 0xac850084  sw          $a1, 0x84($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530F20u;
    // 0x530f20: 0x3e00008  jr          $ra
    ctx->pc = 0x530F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530F28u;
}
