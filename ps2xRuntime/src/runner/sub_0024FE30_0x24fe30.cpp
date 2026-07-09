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

// Function: sub_0024FE30
// Address: 0x24fe30 - 0x250148
void sub_0024FE30_0x24fe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FE30_0x24fe30");
#endif

    switch (ctx->pc) {
        case 0x24fe74u: goto label_24fe74;
        case 0x24fe88u: goto label_24fe88;
        case 0x24fea8u: goto label_24fea8;
        case 0x24fec4u: goto label_24fec4;
        case 0x24feccu: goto label_24fecc;
        case 0x24fedcu: goto label_24fedc;
        case 0x24ff20u: goto label_24ff20;
        case 0x24ff28u: goto label_24ff28;
        case 0x24ff3cu: goto label_24ff3c;
        case 0x24ff54u: goto label_24ff54;
        case 0x24ff84u: goto label_24ff84;
        case 0x24ffd4u: goto label_24ffd4;
        case 0x24fff8u: goto label_24fff8;
        case 0x250008u: goto label_250008;
        case 0x250010u: goto label_250010;
        case 0x250020u: goto label_250020;
        case 0x250034u: goto label_250034;
        case 0x25003cu: goto label_25003c;
        case 0x25004cu: goto label_25004c;
        case 0x250060u: goto label_250060;
        case 0x250068u: goto label_250068;
        case 0x250078u: goto label_250078;
        case 0x2500c0u: goto label_2500c0;
        case 0x2500e0u: goto label_2500e0;
        case 0x2500f0u: goto label_2500f0;
        case 0x2500f8u: goto label_2500f8;
        case 0x250108u: goto label_250108;
        case 0x250110u: goto label_250110;
        case 0x250118u: goto label_250118;
        case 0x250128u: goto label_250128;
        default: break;
    }

    ctx->pc = 0x24fe30u;

    // 0x24fe30: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x24fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x24fe34: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x24fe34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x24fe38: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x24fe38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x24fe3c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x24fe3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x24fe40: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24fe40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24fe44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe48: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24fe48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24fe4c: 0x24a527f0  addiu       $a1, $a1, 0x27F0
    ctx->pc = 0x24fe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10224));
    // 0x24fe50: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x24fe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x24fe54: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x24fe54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x24fe58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24fe58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe5c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x24fe5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x24fe60: 0x27a70104  addiu       $a3, $sp, 0x104
    ctx->pc = 0x24fe60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x24fe64: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x24fe64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x24fe68: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x24fe68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x24fe6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24FE6Cu;
    SET_GPR_U32(ctx, 31, 0x24FE74u);
    ctx->pc = 0x24FE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FE6Cu;
    // 0x24fe70: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24FE6Cu, 0x24FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FE74u;
label_24fe74:
    // 0x24fe74: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24fe74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24fe78: 0x27a60108  addiu       $a2, $sp, 0x108
    ctx->pc = 0x24fe78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x24fe7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24fe7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24FE80u;
    SET_GPR_U32(ctx, 31, 0x24FE88u);
    ctx->pc = 0x24FE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FE80u;
    // 0x24fe84: 0x24a527c8  addiu       $a1, $a1, 0x27C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24FE80u, 0x24FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FE88u;
label_24fe88:
    // 0x24fe88: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x24fe88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x24fe8c: 0x2cc2001b  sltiu       $v0, $a2, 0x1B
    ctx->pc = 0x24fe8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x24fe90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24FE90u;
    {
        const bool branch_taken_0x24fe90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE90u;
        // 0x24fe94: 0x8fa70100  lw          $a3, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe90) {
            ctx->pc = 0x24FEA8u;
            goto label_24fea8;
        }
    }
    ctx->pc = 0x24FE98u;
    // 0x24fe98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24fe98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fe9c: 0x8fa80104  lw          $t0, 0x104($sp)
    ctx->pc = 0x24fe9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x24fea0: 0xc1b75f2  jal         func_6DD7C8
    ctx->pc = 0x24FEA0u;
    SET_GPR_U32(ctx, 31, 0x24FEA8u);
    ctx->pc = 0x24FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FEA0u;
    // 0x24fea4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD7C8u, 0x24FEA0u, 0x24FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FEA8u;
label_24fea8:
    // 0x24fea8: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x24fea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x24feac: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x24feacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x24feb0: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x24FEB0u;
    {
        const bool branch_taken_0x24feb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FEB0u;
        // 0x24feb4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24feb0) {
            ctx->pc = 0x250094u;
            goto label_250094;
        }
    }
    ctx->pc = 0x24FEB8u;
    // 0x24feb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24feb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24febc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x24FEBCu;
    SET_GPR_U32(ctx, 31, 0x24FEC4u);
    ctx->pc = 0x24FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FEBCu;
    // 0x24fec0: 0x2610bd68  addiu       $s0, $s0, -0x4298 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x24FEBCu, 0x24FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FEC4u;
label_24fec4:
    // 0x24fec4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x24FEC4u;
    SET_GPR_U32(ctx, 31, 0x24FECCu);
    ctx->pc = 0x24FEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FEC4u;
    // 0x24fec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x24FEC4u, 0x24FECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FECCu;
label_24fecc:
    // 0x24fecc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24feccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fed0: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x24fed0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x24fed4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x24FED4u;
    SET_GPR_U32(ctx, 31, 0x24FEDCu);
    ctx->pc = 0x24FED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FED4u;
    // 0x24fed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x24FED4u, 0x24FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FEDCu;
label_24fedc:
    // 0x24fedc: 0x8f82e5ec  lw          $v0, -0x1A14($gp)
    ctx->pc = 0x24fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
    // 0x24fee0: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x24fee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x24fee4: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x24fee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24fee8: 0x10e3002a  beq         $a3, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x24FEE8u;
    {
        const bool branch_taken_0x24fee8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x24FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FEE8u;
        // 0x24feec: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fee8) {
            ctx->pc = 0x24FF94u;
            goto label_24ff94;
        }
    }
    ctx->pc = 0x24FEF0u;
    // 0x24fef0: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x24fef0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x24fef4: 0x27b000e0  addiu       $s0, $sp, 0xE0
    ctx->pc = 0x24fef4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x24fef8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x24fef8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x24fefc: 0x24a52828  addiu       $a1, $a1, 0x2828
    ctx->pc = 0x24fefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10280));
    // 0x24ff00: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x24ff00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x24ff04: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x24ff04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x24ff08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ff08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff0c: 0xa7a000e4  sh          $zero, 0xE4($sp)
    ctx->pc = 0x24ff0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 228), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ff10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24ff10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff14: 0xafb200e8  sw          $s2, 0xE8($sp)
    ctx->pc = 0x24ff14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 18));
    // 0x24ff18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24FF18u;
    SET_GPR_U32(ctx, 31, 0x24FF20u);
    ctx->pc = 0x24FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FF18u;
    // 0x24ff1c: 0xafa000ec  sw          $zero, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24FF18u, 0x24FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FF20u;
label_24ff20:
    // 0x24ff20: 0xc19a9b4  jal         func_66A6D0
    ctx->pc = 0x24FF20u;
    SET_GPR_U32(ctx, 31, 0x24FF28u);
    ctx->pc = 0x24FF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FF20u;
    // 0x24ff24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A6D0u, 0x24FF20u, 0x24FF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FF28u;
label_24ff28:
    // 0x24ff28: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x24ff28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x24ff2c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24FF2Cu;
    {
        const bool branch_taken_0x24ff2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF2Cu;
        // 0x24ff30: 0x8f84e5ec  lw          $a0, -0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ff2c) {
            ctx->pc = 0x24FF40u;
            goto label_24ff40;
        }
    }
    ctx->pc = 0x24FF34u;
    // 0x24ff34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24FF34u;
    SET_GPR_U32(ctx, 31, 0x24FF3Cu);
    ctx->pc = 0x24FF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FF34u;
    // 0x24ff38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24FF34u, 0x24FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FF3Cu;
label_24ff3c:
    // 0x24ff3c: 0x8f84e5ec  lw          $a0, -0x1A14($gp)
    ctx->pc = 0x24ff3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
label_24ff40:
    // 0x24ff40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24ff40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24ff44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24FF44u;
    {
        const bool branch_taken_0x24ff44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FF44u;
        // 0x24ff48: 0x8f82e5ec  lw          $v0, -0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ff44) {
            ctx->pc = 0x24FF58u;
            goto label_24ff58;
        }
    }
    ctx->pc = 0x24FF4Cu;
    // 0x24ff4c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24FF4Cu;
    SET_GPR_U32(ctx, 31, 0x24FF54u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24FF4Cu, 0x24FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FF54u;
label_24ff54:
    // 0x24ff54: 0x8f82e5ec  lw          $v0, -0x1A14($gp)
    ctx->pc = 0x24ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
label_24ff58:
    // 0x24ff58: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ff58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24ff5c: 0x24a52890  addiu       $a1, $a1, 0x2890
    ctx->pc = 0x24ff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10384));
    // 0x24ff60: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x24ff60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x24ff64: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x24ff64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x24ff68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24ff68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ff6c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x24ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x24ff70: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x24ff70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ff74: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x24ff74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x24ff78: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x24ff78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x24ff7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24FF7Cu;
    SET_GPR_U32(ctx, 31, 0x24FF84u);
    ctx->pc = 0x24FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FF7Cu;
    // 0x24ff80: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24FF7Cu, 0x24FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FF84u;
label_24ff84:
    // 0x24ff84: 0x8f83e5ec  lw          $v1, -0x1A14($gp)
    ctx->pc = 0x24ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
    // 0x24ff88: 0x97a200f0  lhu         $v0, 0xF0($sp)
    ctx->pc = 0x24ff88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x24ff8c: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x24ff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x24ff90: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x24ff90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_24ff94:
    // 0x24ff94: 0x8f88e5ec  lw          $t0, -0x1A14($gp)
    ctx->pc = 0x24ff94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
    // 0x24ff98: 0x8d030014  lw          $v1, 0x14($t0)
    ctx->pc = 0x24ff98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x24ff9c: 0x5060002d  beql        $v1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x24FF9Cu;
    {
        const bool branch_taken_0x24ff9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ff9c) {
            ctx->pc = 0x24FFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FF9Cu;
            // 0x24ffa0: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250054u;
            goto label_250054;
        }
    }
    ctx->pc = 0x24FFA4u;
    // 0x24ffa4: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x24ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x24ffa8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24FFA8u;
    {
        const bool branch_taken_0x24ffa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ffa8) {
            ctx->pc = 0x24FFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FFA8u;
            // 0x24ffac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24FFB0u;
            goto label_24ffb0;
        }
    }
    ctx->pc = 0x24FFB0u;
label_24ffb0:
    // 0x24ffb0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ffb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24ffb4: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x24ffb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffb8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x24ffb8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x24ffbc: 0x24a528d8  addiu       $a1, $a1, 0x28D8
    ctx->pc = 0x24ffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10456));
    // 0x24ffc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ffc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffc4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x24ffc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffc8: 0x1810  mfhi        $v1
    ctx->pc = 0x24ffc8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24ffcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24FFCCu;
    SET_GPR_U32(ctx, 31, 0x24FFD4u);
    ctx->pc = 0x24FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FFCCu;
    // 0x24ffd0: 0xa5030004  sh          $v1, 0x4($t0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 8), 4), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24FFCCu, 0x24FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FFD4u;
label_24ffd4:
    // 0x24ffd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x24ffd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ffd8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24FFD8u;
    {
        const bool branch_taken_0x24ffd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFD8u;
        // 0x24ffdc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ffd8) {
            ctx->pc = 0x24FFE8u;
            goto label_24ffe8;
        }
    }
    ctx->pc = 0x24FFE0u;
    // 0x24ffe0: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24FFE0u;
    {
        const bool branch_taken_0x24ffe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24ffe0) {
            ctx->pc = 0x24FFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24FFE0u;
            // 0x24ffe4: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250028u;
            goto label_250028;
        }
    }
    ctx->pc = 0x24FFE8u;
label_24ffe8:
    // 0x24ffe8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24ffec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ffecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fff0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x24FFF0u;
    SET_GPR_U32(ctx, 31, 0x24FFF8u);
    ctx->pc = 0x24FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FFF0u;
    // 0x24fff4: 0x24a5bd10  addiu       $a1, $a1, -0x42F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x24FFF0u, 0x24FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FFF8u;
label_24fff8:
    // 0x24fff8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24FFF8u;
    {
        const bool branch_taken_0x24fff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FFF8u;
        // 0x24fffc: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fff8) {
            ctx->pc = 0x250028u;
            goto label_250028;
        }
    }
    ctx->pc = 0x250000u;
    // 0x250000: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x250000u;
    SET_GPR_U32(ctx, 31, 0x250008u);
    ctx->pc = 0x250004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250000u;
    // 0x250004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x250000u, 0x250008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250008u;
label_250008:
    // 0x250008: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x250008u;
    SET_GPR_U32(ctx, 31, 0x250010u);
    ctx->pc = 0x25000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250008u;
    // 0x25000c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x250008u, 0x250010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250010u;
label_250010:
    // 0x250010: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x250010u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x250014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250018: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x250018u;
    SET_GPR_U32(ctx, 31, 0x250020u);
    ctx->pc = 0x25001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250018u;
    // 0x25001c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x250018u, 0x250020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250020u;
label_250020:
    // 0x250020: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x250020u;
    {
        const bool branch_taken_0x250020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250020u;
        // 0x250024: 0x8f82e5ec  lw          $v0, -0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250020) {
            ctx->pc = 0x25007Cu;
            goto label_25007c;
        }
    }
    ctx->pc = 0x250028u;
label_250028:
    // 0x250028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25002c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x25002Cu;
    SET_GPR_U32(ctx, 31, 0x250034u);
    ctx->pc = 0x250030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25002Cu;
    // 0x250030: 0x261028f8  addiu       $s0, $s0, 0x28F8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x25002Cu, 0x250034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250034u;
label_250034:
    // 0x250034: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x250034u;
    SET_GPR_U32(ctx, 31, 0x25003Cu);
    ctx->pc = 0x250038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250034u;
    // 0x250038: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x250034u, 0x25003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25003Cu;
label_25003c:
    // 0x25003c: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x25003cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x250040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250044: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x250044u;
    SET_GPR_U32(ctx, 31, 0x25004Cu);
    ctx->pc = 0x250048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250044u;
    // 0x250048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x250044u, 0x25004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25004Cu;
label_25004c:
    // 0x25004c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25004Cu;
    {
        const bool branch_taken_0x25004c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25004Cu;
        // 0x250050: 0x8f82e5ec  lw          $v0, -0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25004c) {
            ctx->pc = 0x25007Cu;
            goto label_25007c;
        }
    }
    ctx->pc = 0x250054u;
label_250054:
    // 0x250054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250058: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x250058u;
    SET_GPR_U32(ctx, 31, 0x250060u);
    ctx->pc = 0x25005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250058u;
    // 0x25005c: 0x261028f8  addiu       $s0, $s0, 0x28F8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x250058u, 0x250060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250060u;
label_250060:
    // 0x250060: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x250060u;
    SET_GPR_U32(ctx, 31, 0x250068u);
    ctx->pc = 0x250064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250060u;
    // 0x250064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x250060u, 0x250068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250068u;
label_250068:
    // 0x250068: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x250068u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x25006c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25006cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250070: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x250070u;
    SET_GPR_U32(ctx, 31, 0x250078u);
    ctx->pc = 0x250074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250070u;
    // 0x250074: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x250070u, 0x250078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250078u;
label_250078:
    // 0x250078: 0x8f82e5ec  lw          $v0, -0x1A14($gp)
    ctx->pc = 0x250078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960620)));
label_25007c:
    // 0x25007c: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x25007cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x250080: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x250080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x250084: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x250084u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x250088: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x250088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25008c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x25008Cu;
    {
        const bool branch_taken_0x25008c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25008Cu;
        // 0x250090: 0xac430018  sw          $v1, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25008c) {
            ctx->pc = 0x250128u;
            goto label_250128;
        }
    }
    ctx->pc = 0x250094u;
label_250094:
    // 0x250094: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x250094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x250098: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x250098u;
    {
        const bool branch_taken_0x250098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250098u;
        // 0x25009c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250098) {
            ctx->pc = 0x2500A8u;
            goto label_2500a8;
        }
    }
    ctx->pc = 0x2500A0u;
    // 0x2500a0: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2500A0u;
    {
        const bool branch_taken_0x2500a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2500A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500A0u;
        // 0x2500a4: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2500a0) {
            ctx->pc = 0x25012Cu;
            goto label_25012c;
        }
    }
    ctx->pc = 0x2500A8u;
label_2500a8:
    // 0x2500a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2500a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2500ac: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x2500acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x2500b0: 0x24a52918  addiu       $a1, $a1, 0x2918
    ctx->pc = 0x2500b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10520));
    // 0x2500b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2500b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2500B8u;
    SET_GPR_U32(ctx, 31, 0x2500C0u);
    ctx->pc = 0x2500BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2500B8u;
    // 0x2500bc: 0x27a6010c  addiu       $a2, $sp, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2500B8u, 0x2500C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2500C0u;
label_2500c0:
    // 0x2500c0: 0x8fa7010c  lw          $a3, 0x10C($sp)
    ctx->pc = 0x2500c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x2500c4: 0x18e00018  blez        $a3, . + 4 + (0x18 << 2)
    ctx->pc = 0x2500C4u;
    {
        const bool branch_taken_0x2500c4 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x2500C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2500C4u;
        // 0x2500c8: 0x3c060015  lui         $a2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2500c4) {
            ctx->pc = 0x250128u;
            goto label_250128;
        }
    }
    ctx->pc = 0x2500CCu;
    // 0x2500cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2500ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2500d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2500d4: 0x24c62940  addiu       $a2, $a2, 0x2940
    ctx->pc = 0x2500d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10560));
    // 0x2500d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2500D8u;
    SET_GPR_U32(ctx, 31, 0x2500E0u);
    ctx->pc = 0x2500DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2500D8u;
    // 0x2500dc: 0x240500d8  addiu       $a1, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2500D8u, 0x2500E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2500E0u;
label_2500e0:
    // 0x2500e0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2500e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2500e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2500e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2500E8u;
    SET_GPR_U32(ctx, 31, 0x2500F0u);
    ctx->pc = 0x2500ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2500E8u;
    // 0x2500ec: 0x2610bd68  addiu       $s0, $s0, -0x4298 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2500E8u, 0x2500F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2500F0u;
label_2500f0:
    // 0x2500f0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2500F0u;
    SET_GPR_U32(ctx, 31, 0x2500F8u);
    ctx->pc = 0x2500F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2500F0u;
    // 0x2500f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2500F0u, 0x2500F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2500F8u;
label_2500f8:
    // 0x2500f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2500f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2500fc: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x2500fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x250100: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x250100u;
    SET_GPR_U32(ctx, 31, 0x250108u);
    ctx->pc = 0x250104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250100u;
    // 0x250104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x250100u, 0x250108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250108u;
label_250108:
    // 0x250108: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x250108u;
    SET_GPR_U32(ctx, 31, 0x250110u);
    ctx->pc = 0x25010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250108u;
    // 0x25010c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x250108u, 0x250110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250110u;
label_250110:
    // 0x250110: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x250110u;
    SET_GPR_U32(ctx, 31, 0x250118u);
    ctx->pc = 0x250114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250110u;
    // 0x250114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x250110u, 0x250118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250118u;
label_250118:
    // 0x250118: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x250118u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x25011c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25011cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250120: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x250120u;
    SET_GPR_U32(ctx, 31, 0x250128u);
    ctx->pc = 0x250124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250120u;
    // 0x250124: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x250120u, 0x250128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250128u;
label_250128:
    // 0x250128: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x250128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_25012c:
    // 0x25012c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x25012cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x250130: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x250130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x250134: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x250134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x250138: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x250138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x25013c: 0x3e00008  jr          $ra
    ctx->pc = 0x25013Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25013Cu;
        // 0x250140: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25013Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250144u;
    // 0x250144: 0x0  nop
    ctx->pc = 0x250144u;
    // NOP
}
