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

// Function: FUN_0068eb88
// Address: 0x68eb88 - 0x68edf0
void FUN_0068eb88_0x68eb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068eb88_0x68eb88");
#endif

    switch (ctx->pc) {
        case 0x68ebb4u: goto label_68ebb4;
        case 0x68ebe4u: goto label_68ebe4;
        case 0x68ec60u: goto label_68ec60;
        case 0x68ec70u: goto label_68ec70;
        case 0x68ec90u: goto label_68ec90;
        case 0x68eca8u: goto label_68eca8;
        case 0x68ecc0u: goto label_68ecc0;
        case 0x68ecf4u: goto label_68ecf4;
        case 0x68ecfcu: goto label_68ecfc;
        case 0x68ed88u: goto label_68ed88;
        case 0x68ed9cu: goto label_68ed9c;
        case 0x68edacu: goto label_68edac;
        case 0x68edbcu: goto label_68edbc;
        case 0x68edd4u: goto label_68edd4;
        default: break;
    }

    ctx->pc = 0x68eb88u;

    // 0x68eb88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68eb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68eb8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68eb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68eb90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68eb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68eb94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68eb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68eb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x68eb9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68eb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eba0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68eba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68eba4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x68eba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68eba8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x68eba8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x68ebac: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x68EBACu;
    SET_GPR_U32(ctx, 31, 0x68EBB4u);
    ctx->pc = 0x68EBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EBACu;
    // 0x68ebb0: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x68EBACu, 0x68EBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EBB4u;
label_68ebb4:
    // 0x68ebb4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68ebb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ebb8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x68ebb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x68ebbc: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x68EBBCu;
    {
        const bool branch_taken_0x68ebbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EBBCu;
        // 0x68ebc0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ebbc) {
            ctx->pc = 0x68ECACu;
            goto label_68ecac;
        }
    }
    ctx->pc = 0x68EBC4u;
    // 0x68ebc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x68ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x68ebc8: 0x2442d380  addiu       $v0, $v0, -0x2C80
    ctx->pc = 0x68ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955904));
    // 0x68ebcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68ebccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68ebd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68ebd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68ebd4: 0x800008  jr          $a0
    ctx->pc = 0x68EBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68EBDCu: goto label_68ebdc;
            case 0x68EC0Cu: goto label_68ec0c;
            case 0x68EC1Cu: goto label_68ec1c;
            case 0x68EC2Cu: goto label_68ec2c;
            case 0x68EC3Cu: goto label_68ec3c;
            case 0x68EC4Cu: goto label_68ec4c;
            case 0x68EC68u: goto label_68ec68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EBD4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68EBDCu;
label_68ebdc:
    // 0x68ebdc: 0xc187750  jal         func_61DD40
    ctx->pc = 0x68EBDCu;
    SET_GPR_U32(ctx, 31, 0x68EBE4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x68EBDCu, 0x68EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EBE4u;
label_68ebe4:
    // 0x68ebe4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x68ebe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68ebe8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x68EBE8u;
    {
        const bool branch_taken_0x68ebe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x68ebe8) {
            ctx->pc = 0x68EBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68EBE8u;
            // 0x68ebec: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68EC00u;
            goto label_68ec00;
        }
    }
    ctx->pc = 0x68EBF0u;
    // 0x68ebf0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68ebf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68ebf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ebf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ebf8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x68EBF8u;
    {
        const bool branch_taken_0x68ebf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EBF8u;
        // 0x68ebfc: 0x24a5d320  addiu       $a1, $a1, -0x2CE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ebf8) {
            ctx->pc = 0x68EC88u;
            goto label_68ec88;
        }
    }
    ctx->pc = 0x68EC00u;
label_68ec00:
    // 0x68ec00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec04: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x68EC04u;
    {
        const bool branch_taken_0x68ec04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC04u;
        // 0x68ec08: 0x24a586f8  addiu       $a1, $a1, -0x7908 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec04) {
            ctx->pc = 0x68ECA0u;
            goto label_68eca0;
        }
    }
    ctx->pc = 0x68EC0Cu;
label_68ec0c:
    // 0x68ec0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68ec0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68ec10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec14: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x68EC14u;
    {
        const bool branch_taken_0x68ec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC14u;
        // 0x68ec18: 0x24a58698  addiu       $a1, $a1, -0x7968 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec14) {
            ctx->pc = 0x68EC58u;
            goto label_68ec58;
        }
    }
    ctx->pc = 0x68EC1Cu;
label_68ec1c:
    // 0x68ec1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68ec20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x68EC24u;
    {
        const bool branch_taken_0x68ec24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC24u;
        // 0x68ec28: 0x24a586a0  addiu       $a1, $a1, -0x7960 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec24) {
            ctx->pc = 0x68EC58u;
            goto label_68ec58;
        }
    }
    ctx->pc = 0x68EC2Cu;
label_68ec2c:
    // 0x68ec2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68ec2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68ec30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68EC34u;
    {
        const bool branch_taken_0x68ec34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC34u;
        // 0x68ec38: 0x24a586a8  addiu       $a1, $a1, -0x7958 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec34) {
            ctx->pc = 0x68EC58u;
            goto label_68ec58;
        }
    }
    ctx->pc = 0x68EC3Cu;
label_68ec3c:
    // 0x68ec3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68ec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68ec40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68EC44u;
    {
        const bool branch_taken_0x68ec44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC44u;
        // 0x68ec48: 0x24a586b0  addiu       $a1, $a1, -0x7950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec44) {
            ctx->pc = 0x68EC58u;
            goto label_68ec58;
        }
    }
    ctx->pc = 0x68EC4Cu;
label_68ec4c:
    // 0x68ec4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68ec4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x68ec50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec54: 0x24a58700  addiu       $a1, $a1, -0x7900
    ctx->pc = 0x68ec54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936320));
label_68ec58:
    // 0x68ec58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x68EC58u;
    SET_GPR_U32(ctx, 31, 0x68EC60u);
    ctx->pc = 0x68EC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EC58u;
    // 0x68ec5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x68EC58u, 0x68EC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EC60u;
label_68ec60:
    // 0x68ec60: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x68EC60u;
    {
        const bool branch_taken_0x68ec60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC60u;
        // 0x68ec64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec60) {
            ctx->pc = 0x68ECB0u;
            goto label_68ecb0;
        }
    }
    ctx->pc = 0x68EC68u;
label_68ec68:
    // 0x68ec68: 0xc187750  jal         func_61DD40
    ctx->pc = 0x68EC68u;
    SET_GPR_U32(ctx, 31, 0x68EC70u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x68EC68u, 0x68EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EC70u;
label_68ec70:
    // 0x68ec70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x68ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68ec74: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x68EC74u;
    {
        const bool branch_taken_0x68ec74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC74u;
        // 0x68ec78: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec74) {
            ctx->pc = 0x68EC98u;
            goto label_68ec98;
        }
    }
    ctx->pc = 0x68EC7Cu;
    // 0x68ec7c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68ec7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68ec80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec84: 0x24a5d330  addiu       $a1, $a1, -0x2CD0
    ctx->pc = 0x68ec84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955824));
label_68ec88:
    // 0x68ec88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x68EC88u;
    SET_GPR_U32(ctx, 31, 0x68EC90u);
    ctx->pc = 0x68EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EC88u;
    // 0x68ec8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x68EC88u, 0x68EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EC90u;
label_68ec90:
    // 0x68ec90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68EC90u;
    {
        const bool branch_taken_0x68ec90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EC90u;
        // 0x68ec94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ec90) {
            ctx->pc = 0x68ECACu;
            goto label_68ecac;
        }
    }
    ctx->pc = 0x68EC98u;
label_68ec98:
    // 0x68ec98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68ec98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ec9c: 0x24a5d340  addiu       $a1, $a1, -0x2CC0
    ctx->pc = 0x68ec9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955840));
label_68eca0:
    // 0x68eca0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x68ECA0u;
    SET_GPR_U32(ctx, 31, 0x68ECA8u);
    ctx->pc = 0x68ECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ECA0u;
    // 0x68eca4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x68ECA0u, 0x68ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ECA8u;
label_68eca8:
    // 0x68eca8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x68eca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_68ecac:
    // 0x68ecac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68ecacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_68ecb0:
    // 0x68ecb0: 0x56420049  bnel        $s2, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x68ECB0u;
    {
        const bool branch_taken_0x68ecb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x68ecb0) {
            ctx->pc = 0x68ECB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68ECB0u;
            // 0x68ecb4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68EDD8u;
            goto label_68edd8;
        }
    }
    ctx->pc = 0x68ECB8u;
    // 0x68ecb8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x68ECB8u;
    SET_GPR_U32(ctx, 31, 0x68ECC0u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x68ECB8u, 0x68ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ECC0u;
label_68ecc0:
    // 0x68ecc0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x68ecc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x68ecc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x68ecc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x68ecc8: 0x0  nop
    ctx->pc = 0x68ecc8u;
    // NOP
    // 0x68eccc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x68ecccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68ecd0: 0x0  nop
    ctx->pc = 0x68ecd0u;
    // NOP
    // 0x68ecd4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x68ECD4u;
    {
        const bool branch_taken_0x68ecd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x68ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ECD4u;
        // 0x68ecd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ecd4) {
            ctx->pc = 0x68ECECu;
            goto label_68ecec;
        }
    }
    ctx->pc = 0x68ECDCu;
    // 0x68ecdc: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68ecdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68ece0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68ece0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ece4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x68ECE4u;
    {
        const bool branch_taken_0x68ece4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ECE4u;
        // 0x68ece8: 0x24c6d350  addiu       $a2, $a2, -0x2CB0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ece4) {
            ctx->pc = 0x68ED80u;
            goto label_68ed80;
        }
    }
    ctx->pc = 0x68ECECu;
label_68ecec:
    // 0x68ecec: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x68ECECu;
    SET_GPR_U32(ctx, 31, 0x68ECF4u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x68ECECu, 0x68ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ECF4u;
label_68ecf4:
    // 0x68ecf4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x68ECF4u;
    SET_GPR_U32(ctx, 31, 0x68ECFCu);
    ctx->pc = 0x68ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ECF4u;
    // 0x68ecf8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x68ECF4u, 0x68ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ECFCu;
label_68ecfc:
    // 0x68ecfc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x68ecfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x68ed00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x68ed00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x68ed04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x68ed04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x68ed08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x68ed08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x68ed0c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x68ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x68ed10: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x68ed10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x68ed14: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x68ed14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x68ed18: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x68ed18u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x68ed1c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x68ed1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68ed20: 0x0  nop
    ctx->pc = 0x68ed20u;
    // NOP
    // 0x68ed24: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x68ED24u;
    {
        const bool branch_taken_0x68ed24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x68ed24) {
            ctx->pc = 0x68ED48u;
            goto label_68ed48;
        }
    }
    ctx->pc = 0x68ED2Cu;
    // 0x68ed2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x68ed2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x68ed30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x68ed30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68ed34: 0x0  nop
    ctx->pc = 0x68ed34u;
    // NOP
    // 0x68ed38: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x68ed38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68ed3c: 0x0  nop
    ctx->pc = 0x68ed3cu;
    // NOP
    // 0x68ed40: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x68ED40u;
    {
        const bool branch_taken_0x68ed40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x68ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ED40u;
        // 0x68ed44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ed40) {
            ctx->pc = 0x68ED74u;
            goto label_68ed74;
        }
    }
    ctx->pc = 0x68ED48u;
label_68ed48:
    // 0x68ed48: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x68ed48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68ed4c: 0x0  nop
    ctx->pc = 0x68ed4cu;
    // NOP
    // 0x68ed50: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x68ED50u;
    {
        const bool branch_taken_0x68ed50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x68ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ED50u;
        // 0x68ed54: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ed50) {
            ctx->pc = 0x68ED90u;
            goto label_68ed90;
        }
    }
    ctx->pc = 0x68ED58u;
    // 0x68ed58: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x68ed58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x68ed5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x68ed5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68ed60: 0x0  nop
    ctx->pc = 0x68ed60u;
    // NOP
    // 0x68ed64: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x68ed64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68ed68: 0x0  nop
    ctx->pc = 0x68ed68u;
    // NOP
    // 0x68ed6c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x68ED6Cu;
    {
        const bool branch_taken_0x68ed6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x68ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ED6Cu;
        // 0x68ed70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ed6c) {
            ctx->pc = 0x68ED90u;
            goto label_68ed90;
        }
    }
    ctx->pc = 0x68ED74u;
label_68ed74:
    // 0x68ed74: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68ed74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68ed78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68ed78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ed7c: 0x24c6d360  addiu       $a2, $a2, -0x2CA0
    ctx->pc = 0x68ed7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955872));
label_68ed80:
    // 0x68ed80: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68ED80u;
    SET_GPR_U32(ctx, 31, 0x68ED88u);
    ctx->pc = 0x68ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ED80u;
    // 0x68ed84: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68ED80u, 0x68ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ED88u;
label_68ed88:
    // 0x68ed88: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x68ED88u;
    {
        const bool branch_taken_0x68ed88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68ED88u;
        // 0x68ed8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ed88) {
            ctx->pc = 0x68EDD8u;
            goto label_68edd8;
        }
    }
    ctx->pc = 0x68ED90u;
label_68ed90:
    // 0x68ed90: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x68ed90u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x68ed94: 0xc178460  jal         func_5E1180
    ctx->pc = 0x68ED94u;
    SET_GPR_U32(ctx, 31, 0x68ED9Cu);
    ctx->pc = 0x68ED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68ED94u;
    // 0x68ed98: 0x2452d370  addiu       $s2, $v0, -0x2C90 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x68ED94u, 0x68ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68ED9Cu;
label_68ed9c:
    // 0x68ed9c: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68ED9Cu;
    {
        const bool branch_taken_0x68ed9c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x68ed9c) {
            ctx->pc = 0x68EDB4u;
            goto label_68edb4;
        }
    }
    ctx->pc = 0x68EDA4u;
    // 0x68eda4: 0xc178460  jal         func_5E1180
    ctx->pc = 0x68EDA4u;
    SET_GPR_U32(ctx, 31, 0x68EDACu);
    ctx->pc = 0x68EDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EDA4u;
    // 0x68eda8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x68EDA4u, 0x68EDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EDACu;
label_68edac:
    // 0x68edac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68EDACu;
    {
        const bool branch_taken_0x68edac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EDACu;
        // 0x68edb0: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68edac) {
            ctx->pc = 0x68EDBCu;
            goto label_68edbc;
        }
    }
    ctx->pc = 0x68EDB4u;
label_68edb4:
    // 0x68edb4: 0xc178460  jal         func_5E1180
    ctx->pc = 0x68EDB4u;
    SET_GPR_U32(ctx, 31, 0x68EDBCu);
    ctx->pc = 0x68EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EDB4u;
    // 0x68edb8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x68EDB4u, 0x68EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EDBCu;
label_68edbc:
    // 0x68edbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68edbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68edc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68edc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68edc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68edc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68edc8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x68edc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68edcc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68EDCCu;
    SET_GPR_U32(ctx, 31, 0x68EDD4u);
    ctx->pc = 0x68EDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EDCCu;
    // 0x68edd0: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68EDCCu, 0x68EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EDD4u;
label_68edd4:
    // 0x68edd4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68edd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_68edd8:
    // 0x68edd8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68edd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68eddc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68eddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68ede0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68ede0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68ede4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x68ede4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x68ede8: 0x3e00008  jr          $ra
    ctx->pc = 0x68EDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68EDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EDE8u;
        // 0x68edec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68EDF0u;
}
