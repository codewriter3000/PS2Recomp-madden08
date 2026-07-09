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

// Function: FUN_0068bba0
// Address: 0x68bba0 - 0x68bdd8
void FUN_0068bba0_0x68bba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068bba0_0x68bba0");
#endif

    switch (ctx->pc) {
        case 0x68bbe4u: goto label_68bbe4;
        case 0x68bbfcu: goto label_68bbfc;
        case 0x68bc0cu: goto label_68bc0c;
        case 0x68bc44u: goto label_68bc44;
        case 0x68bc7cu: goto label_68bc7c;
        case 0x68bc8cu: goto label_68bc8c;
        case 0x68bc9cu: goto label_68bc9c;
        case 0x68bcacu: goto label_68bcac;
        case 0x68bcbcu: goto label_68bcbc;
        case 0x68bcccu: goto label_68bccc;
        case 0x68bcecu: goto label_68bcec;
        case 0x68bd44u: goto label_68bd44;
        case 0x68bd5cu: goto label_68bd5c;
        case 0x68bd6cu: goto label_68bd6c;
        case 0x68bd7cu: goto label_68bd7c;
        case 0x68bd8cu: goto label_68bd8c;
        case 0x68bdb4u: goto label_68bdb4;
        default: break;
    }

    ctx->pc = 0x68bba0u;

    // 0x68bba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68bba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68bba4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x68bba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x68bba8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68bba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68bbac: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x68bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68bbb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68bbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68bbb4: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x68bbb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x68bbb8: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x68BBB8u;
    {
        const bool branch_taken_0x68bbb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BBB8u;
        // 0x68bbbc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bbb8) {
            ctx->pc = 0x68BDBCu;
            goto label_68bdbc;
        }
    }
    ctx->pc = 0x68BBC0u;
    // 0x68bbc0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68bbc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68bbc8: 0x2442c890  addiu       $v0, $v0, -0x3770
    ctx->pc = 0x68bbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953104));
    // 0x68bbcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68bbccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68bbd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68bbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68bbd4: 0x800008  jr          $a0
    ctx->pc = 0x68BBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68BBDCu: goto label_68bbdc;
            case 0x68BBECu: goto label_68bbec;
            case 0x68BC04u: goto label_68bc04;
            case 0x68BC14u: goto label_68bc14;
            case 0x68BC24u: goto label_68bc24;
            case 0x68BC34u: goto label_68bc34;
            case 0x68BC4Cu: goto label_68bc4c;
            case 0x68BC84u: goto label_68bc84;
            case 0x68BC94u: goto label_68bc94;
            case 0x68BCA4u: goto label_68bca4;
            case 0x68BCB4u: goto label_68bcb4;
            case 0x68BCC4u: goto label_68bcc4;
            case 0x68BCD4u: goto label_68bcd4;
            case 0x68BCF4u: goto label_68bcf4;
            case 0x68BD4Cu: goto label_68bd4c;
            case 0x68BD64u: goto label_68bd64;
            case 0x68BD74u: goto label_68bd74;
            case 0x68BD84u: goto label_68bd84;
            case 0x68BD94u: goto label_68bd94;
            case 0x68BDBCu: goto label_68bdbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68BBD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68BBDCu;
label_68bbdc:
    // 0x68bbdc: 0xc1a2c50  jal         func_68B140
    ctx->pc = 0x68BBDCu;
    SET_GPR_U32(ctx, 31, 0x68BBE4u);
    ctx->pc = 0x68BBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BBDCu;
    // 0x68bbe0: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B140u, 0x68BBDCu, 0x68BBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BBE4u;
label_68bbe4:
    // 0x68bbe4: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x68BBE4u;
    {
        const bool branch_taken_0x68bbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BBE4u;
        // 0x68bbe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bbe4) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BBECu;
label_68bbec:
    // 0x68bbec: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68bbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68bbf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68bbf4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x68BBF4u;
    SET_GPR_U32(ctx, 31, 0x68BBFCu);
    ctx->pc = 0x68BBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BBF4u;
    // 0x68bbf8: 0x8c45b5e0  lw          $a1, -0x4A20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x68BBF4u, 0x68BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BBFCu;
label_68bbfc:
    // 0x68bbfc: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x68BBFCu;
    {
        const bool branch_taken_0x68bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BBFCu;
        // 0x68bc00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bbfc) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BC04u;
label_68bc04:
    // 0x68bc04: 0xc1a2c42  jal         func_68B108
    ctx->pc = 0x68BC04u;
    SET_GPR_U32(ctx, 31, 0x68BC0Cu);
    ctx->pc = 0x68B108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B108u, 0x68BC04u, 0x68BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BC0Cu;
label_68bc0c:
    // 0x68bc0c: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x68BC0Cu;
    {
        const bool branch_taken_0x68bc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BC0Cu;
        // 0x68bc10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bc0c) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BC14u;
label_68bc14:
    // 0x68bc14: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68bc18: 0x8c43b5e0  lw          $v1, -0x4A20($v0)
    ctx->pc = 0x68bc18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B5E0u));
    // 0x68bc1c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x68BC1Cu;
    {
        const bool branch_taken_0x68bc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BC1Cu;
        // 0x68bc20: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bc1c) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BC24u;
label_68bc24:
    // 0x68bc24: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68bc28: 0x8c43b5ec  lw          $v1, -0x4A14($v0)
    ctx->pc = 0x68bc28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B5ECu));
    // 0x68bc2c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x68BC2Cu;
    {
        const bool branch_taken_0x68bc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BC2Cu;
        // 0x68bc30: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bc2c) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BC34u;
label_68bc34:
    // 0x68bc34: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x68bc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68bc38: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68bc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68bc3c: 0xc1a2cca  jal         func_68B328
    ctx->pc = 0x68BC3Cu;
    SET_GPR_U32(ctx, 31, 0x68BC44u);
    ctx->pc = 0x68BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BC3Cu;
    // 0x68bc40: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B328u, 0x68BC3Cu, 0x68BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BC44u;
label_68bc44:
    // 0x68bc44: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x68BC44u;
    {
        const bool branch_taken_0x68bc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BC44u;
        // 0x68bc48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bc44) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BC4Cu;
label_68bc4c:
    // 0x68bc4c: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x68bc4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x68bc50: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x68bc50u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x68bc54: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x68bc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x68bc58: 0x8caa0014  lw          $t2, 0x14($a1)
    ctx->pc = 0x68bc58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x68bc5c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x68bc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68bc60: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x68bc60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x68bc64: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68bc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68bc68: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x68bc68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x68bc6c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x68bc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x68bc70: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x68bc70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x68bc74: 0xc1a2d4e  jal         func_68B538
    ctx->pc = 0x68BC74u;
    SET_GPR_U32(ctx, 31, 0x68BC7Cu);
    ctx->pc = 0x68BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BC74u;
    // 0x68bc78: 0x8d490008  lw          $t1, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B538u, 0x68BC74u, 0x68BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BC7Cu;
label_68bc7c:
    // 0x68bc7c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x68BC7Cu;
    {
        const bool branch_taken_0x68bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BC7Cu;
        // 0x68bc80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bc7c) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BC84u;
label_68bc84:
    // 0x68bc84: 0xc1a2c9a  jal         func_68B268
    ctx->pc = 0x68BC84u;
    SET_GPR_U32(ctx, 31, 0x68BC8Cu);
    ctx->pc = 0x68B268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B268u, 0x68BC84u, 0x68BC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BC8Cu;
label_68bc8c:
    // 0x68bc8c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x68BC8Cu;
    {
        const bool branch_taken_0x68bc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BC8Cu;
        // 0x68bc90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bc8c) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BC94u;
label_68bc94:
    // 0x68bc94: 0xc1a2e40  jal         func_68B900
    ctx->pc = 0x68BC94u;
    SET_GPR_U32(ctx, 31, 0x68BC9Cu);
    ctx->pc = 0x68BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BC94u;
    // 0x68bc98: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B900u, 0x68BC94u, 0x68BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BC9Cu;
label_68bc9c:
    // 0x68bc9c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x68BC9Cu;
    {
        const bool branch_taken_0x68bc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BC9Cu;
        // 0x68bca0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bc9c) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BCA4u;
label_68bca4:
    // 0x68bca4: 0xc1a2e54  jal         func_68B950
    ctx->pc = 0x68BCA4u;
    SET_GPR_U32(ctx, 31, 0x68BCACu);
    ctx->pc = 0x68BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BCA4u;
    // 0x68bca8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B950u, 0x68BCA4u, 0x68BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BCACu;
label_68bcac:
    // 0x68bcac: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x68BCACu;
    {
        const bool branch_taken_0x68bcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BCACu;
        // 0x68bcb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bcac) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BCB4u;
label_68bcb4:
    // 0x68bcb4: 0xc1a2d0e  jal         func_68B438
    ctx->pc = 0x68BCB4u;
    SET_GPR_U32(ctx, 31, 0x68BCBCu);
    ctx->pc = 0x68BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BCB4u;
    // 0x68bcb8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B438u, 0x68BCB4u, 0x68BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BCBCu;
label_68bcbc:
    // 0x68bcbc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x68BCBCu;
    {
        const bool branch_taken_0x68bcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BCBCu;
        // 0x68bcc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bcbc) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BCC4u;
label_68bcc4:
    // 0x68bcc4: 0xc1a2d3e  jal         func_68B4F8
    ctx->pc = 0x68BCC4u;
    SET_GPR_U32(ctx, 31, 0x68BCCCu);
    ctx->pc = 0x68BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BCC4u;
    // 0x68bcc8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B4F8u, 0x68BCC4u, 0x68BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BCCCu;
label_68bccc:
    // 0x68bccc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x68BCCCu;
    {
        const bool branch_taken_0x68bccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BCCCu;
        // 0x68bcd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bccc) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BCD4u;
label_68bcd4:
    // 0x68bcd4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x68bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68bcd8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x68bcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68bcdc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x68bcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x68bce0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x68bce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x68bce4: 0xc1a2eae  jal         func_68BAB8
    ctx->pc = 0x68BCE4u;
    SET_GPR_U32(ctx, 31, 0x68BCECu);
    ctx->pc = 0x68BCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BCE4u;
    // 0x68bce8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68BAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BAB8u, 0x68BCE4u, 0x68BCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BCECu;
label_68bcec:
    // 0x68bcec: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x68BCECu;
    {
        const bool branch_taken_0x68bcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BCECu;
        // 0x68bcf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bcec) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BCF4u;
label_68bcf4:
    // 0x68bcf4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68bcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68bcf8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x68bcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68bcfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68bcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68bd00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68BD00u;
    {
        const bool branch_taken_0x68bd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD00u;
        // 0x68bd04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd00) {
            ctx->pc = 0x68BD14u;
            goto label_68bd14;
        }
    }
    ctx->pc = 0x68BD08u;
    // 0x68bd08: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x68bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x68bd0c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x68bd0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bd10: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x68bd10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_68bd14:
    // 0x68bd14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68BD14u;
    {
        const bool branch_taken_0x68bd14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD14u;
        // 0x68bd18: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd14) {
            ctx->pc = 0x68BD24u;
            goto label_68bd24;
        }
    }
    ctx->pc = 0x68BD1Cu;
    // 0x68bd1c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x68bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x68bd20: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x68bd20u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_68bd24:
    // 0x68bd24: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x68BD24u;
    {
        const bool branch_taken_0x68bd24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD24u;
        // 0x68bd28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd24) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BD2Cu;
    // 0x68bd2c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x68bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68bd30: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x68bd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68bd34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x68bd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x68bd38: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x68bd38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x68bd3c: 0xc1a2ec6  jal         func_68BB18
    ctx->pc = 0x68BD3Cu;
    SET_GPR_U32(ctx, 31, 0x68BD44u);
    ctx->pc = 0x68BD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BD3Cu;
    // 0x68bd40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68BB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BB18u, 0x68BD3Cu, 0x68BD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BD44u;
label_68bd44:
    // 0x68bd44: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x68BD44u;
    {
        const bool branch_taken_0x68bd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD44u;
        // 0x68bd48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd44) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BD4Cu;
label_68bd4c:
    // 0x68bd4c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x68bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68bd50: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68bd50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68bd54: 0xc1a2de2  jal         func_68B788
    ctx->pc = 0x68BD54u;
    SET_GPR_U32(ctx, 31, 0x68BD5Cu);
    ctx->pc = 0x68BD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BD54u;
    // 0x68bd58: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B788u, 0x68BD54u, 0x68BD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BD5Cu;
label_68bd5c:
    // 0x68bd5c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x68BD5Cu;
    {
        const bool branch_taken_0x68bd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD5Cu;
        // 0x68bd60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd5c) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BD64u;
label_68bd64:
    // 0x68bd64: 0xc1a2e80  jal         func_68BA00
    ctx->pc = 0x68BD64u;
    SET_GPR_U32(ctx, 31, 0x68BD6Cu);
    ctx->pc = 0x68BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BD64u;
    // 0x68bd68: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BA00u, 0x68BD64u, 0x68BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BD6Cu;
label_68bd6c:
    // 0x68bd6c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x68BD6Cu;
    {
        const bool branch_taken_0x68bd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD6Cu;
        // 0x68bd70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd6c) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BD74u;
label_68bd74:
    // 0x68bd74: 0xc1a2e70  jal         func_68B9C0
    ctx->pc = 0x68BD74u;
    SET_GPR_U32(ctx, 31, 0x68BD7Cu);
    ctx->pc = 0x68B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B9C0u, 0x68BD74u, 0x68BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BD7Cu;
label_68bd7c:
    // 0x68bd7c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x68BD7Cu;
    {
        const bool branch_taken_0x68bd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD7Cu;
        // 0x68bd80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd7c) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BD84u;
label_68bd84:
    // 0x68bd84: 0xc1a2cd8  jal         func_68B360
    ctx->pc = 0x68BD84u;
    SET_GPR_U32(ctx, 31, 0x68BD8Cu);
    ctx->pc = 0x68BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BD84u;
    // 0x68bd88: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B360u, 0x68BD84u, 0x68BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BD8Cu;
label_68bd8c:
    // 0x68bd8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68BD8Cu;
    {
        const bool branch_taken_0x68bd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BD8Cu;
        // 0x68bd90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bd8c) {
            ctx->pc = 0x68BDC4u;
            goto label_68bdc4;
        }
    }
    ctx->pc = 0x68BD94u;
label_68bd94:
    // 0x68bd94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x68bd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x68bd98: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x68bd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x68bd9c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x68bd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68bda0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x68bda0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x68bda4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x68bda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x68bda8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x68bda8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x68bdac: 0xc1a2ed6  jal         func_68BB58
    ctx->pc = 0x68BDACu;
    SET_GPR_U32(ctx, 31, 0x68BDB4u);
    ctx->pc = 0x68BDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BDACu;
    // 0x68bdb0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68BB58u, 0x68BDACu, 0x68BDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BDB4u;
label_68bdb4:
    // 0x68bdb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68BDB4u;
    {
        const bool branch_taken_0x68bdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BDB4u;
        // 0x68bdb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bdb4) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BDBCu;
label_68bdbc:
    // 0x68bdbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68BDBCu;
    {
        const bool branch_taken_0x68bdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BDBCu;
        // 0x68bdc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68bdbc) {
            ctx->pc = 0x68BDC8u;
            goto label_68bdc8;
        }
    }
    ctx->pc = 0x68BDC4u;
label_68bdc4:
    // 0x68bdc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68bdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68bdc8:
    // 0x68bdc8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68bdc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68bdcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68bdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68bdd0: 0x3e00008  jr          $ra
    ctx->pc = 0x68BDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BDD0u;
        // 0x68bdd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68BDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68BDD8u;
}
