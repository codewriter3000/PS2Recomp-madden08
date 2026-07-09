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

// Function: sub_0059BF20
// Address: 0x59bf20 - 0x59c248
void sub_0059BF20_0x59bf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059BF20_0x59bf20");
#endif

    switch (ctx->pc) {
        case 0x59bf7cu: goto label_59bf7c;
        case 0x59bf94u: goto label_59bf94;
        case 0x59bfa8u: goto label_59bfa8;
        case 0x59bfc0u: goto label_59bfc0;
        case 0x59c02cu: goto label_59c02c;
        case 0x59c040u: goto label_59c040;
        case 0x59c060u: goto label_59c060;
        case 0x59c06cu: goto label_59c06c;
        case 0x59c080u: goto label_59c080;
        case 0x59c0a4u: goto label_59c0a4;
        case 0x59c0acu: goto label_59c0ac;
        case 0x59c0b4u: goto label_59c0b4;
        case 0x59c0bcu: goto label_59c0bc;
        case 0x59c0c4u: goto label_59c0c4;
        case 0x59c0ccu: goto label_59c0cc;
        case 0x59c0d4u: goto label_59c0d4;
        case 0x59c0dcu: goto label_59c0dc;
        case 0x59c0e4u: goto label_59c0e4;
        case 0x59c0ecu: goto label_59c0ec;
        case 0x59c0f4u: goto label_59c0f4;
        case 0x59c100u: goto label_59c100;
        case 0x59c118u: goto label_59c118;
        case 0x59c124u: goto label_59c124;
        case 0x59c138u: goto label_59c138;
        case 0x59c158u: goto label_59c158;
        case 0x59c168u: goto label_59c168;
        case 0x59c174u: goto label_59c174;
        case 0x59c188u: goto label_59c188;
        case 0x59c19cu: goto label_59c19c;
        case 0x59c1c8u: goto label_59c1c8;
        case 0x59c1e0u: goto label_59c1e0;
        case 0x59c1ecu: goto label_59c1ec;
        case 0x59c1f4u: goto label_59c1f4;
        case 0x59c1fcu: goto label_59c1fc;
        case 0x59c20cu: goto label_59c20c;
        case 0x59c218u: goto label_59c218;
        default: break;
    }

    ctx->pc = 0x59bf20u;

    // 0x59bf20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x59bf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x59bf24: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bf28: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x59bf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x59bf2c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x59bf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x59bf30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x59bf30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf34: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x59bf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x59bf38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59bf38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf3c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x59bf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x59bf40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x59bf40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf44: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x59bf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x59bf48: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x59bf48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x59bf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x59bf50: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x59bf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x59bf54: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x59bf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x59bf58: 0x144000af  bnez        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x59BF58u;
    {
        const bool branch_taken_0x59bf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BF58u;
        // 0x59bf5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59bf58) {
            ctx->pc = 0x59C218u;
            goto label_59c218;
        }
    }
    ctx->pc = 0x59BF60u;
    // 0x59bf60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x59bf60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59bf64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf68: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x59bf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x59bf6c: 0x24050430  addiu       $a1, $zero, 0x430
    ctx->pc = 0x59bf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    // 0x59bf70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59bf70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59bf74: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x59BF74u;
    SET_GPR_U32(ctx, 31, 0x59BF7Cu);
    ctx->pc = 0x59BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BF74u;
    // 0x59bf78: 0xaf91979c  sw          $s1, -0x6864($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940572), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x59BF74u, 0x59BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BF7Cu;
label_59bf7c:
    // 0x59bf7c: 0x3c07005a  lui         $a3, 0x5A
    ctx->pc = 0x59bf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)90 << 16));
    // 0x59bf80: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x59bf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf84: 0x24e7bef8  addiu       $a3, $a3, -0x4108
    ctx->pc = 0x59bf84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950648));
    // 0x59bf88: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x59bf88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x59bf8c: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x59BF8Cu;
    SET_GPR_U32(ctx, 31, 0x59BF94u);
    ctx->pc = 0x59BF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BF8Cu;
    // 0x59bf90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x59BF8Cu, 0x59BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BF94u;
label_59bf94:
    // 0x59bf94: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x59bf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bf98: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x59bf98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x59bf9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59bf9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bfa0: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x59BFA0u;
    SET_GPR_U32(ctx, 31, 0x59BFA8u);
    ctx->pc = 0x59BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BFA0u;
    // 0x59bfa4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x59BFA0u, 0x59BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BFA8u;
label_59bfa8:
    // 0x59bfa8: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x59BFA8u;
    {
        const bool branch_taken_0x59bfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BFA8u;
        // 0x59bfac: 0xaf829790  sw          $v0, -0x6870($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940560), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59bfa8) {
            ctx->pc = 0x59C218u;
            goto label_59c218;
        }
    }
    ctx->pc = 0x59BFB0u;
    // 0x59bfb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59bfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bfb4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x59bfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bfb8: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x59BFB8u;
    SET_GPR_U32(ctx, 31, 0x59BFC0u);
    ctx->pc = 0x59BFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BFB8u;
    // 0x59bfbc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x59BFB8u, 0x59BFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BFC0u;
label_59bfc0:
    // 0x59bfc0: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bfc4: 0x2404028c  addiu       $a0, $zero, 0x28C
    ctx->pc = 0x59bfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 652));
    // 0x59bfc8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x59bfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x59bfcc: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x59bfccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x59bfd0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x59bfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x59bfd4: 0xac510014  sw          $s1, 0x14($v0)
    ctx->pc = 0x59bfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
    // 0x59bfd8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x59bfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x59bfdc: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x59bfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x59bfe0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x59bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x59bfe4: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x59BFE4u;
    {
        const bool branch_taken_0x59bfe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x59BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BFE4u;
        // 0x59bfe8: 0x2c62028d  sltiu       $v0, $v1, 0x28D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)653) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59bfe4) {
            ctx->pc = 0x59C010u;
            goto label_59c010;
        }
    }
    ctx->pc = 0x59BFECu;
    // 0x59bfec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59BFECu;
    {
        const bool branch_taken_0x59bfec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BFECu;
        // 0x59bff0: 0x24020288  addiu       $v0, $zero, 0x288 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59bfec) {
            ctx->pc = 0x59C004u;
            goto label_59c004;
        }
    }
    ctx->pc = 0x59BFF4u;
    // 0x59bff4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59BFF4u;
    {
        const bool branch_taken_0x59bff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BFF4u;
        // 0x59bff8: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59bff4) {
            ctx->pc = 0x59C014u;
            goto label_59c014;
        }
    }
    ctx->pc = 0x59BFFCu;
    // 0x59bffc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x59BFFCu;
    {
        const bool branch_taken_0x59bffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BFFCu;
        // 0x59c000: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59bffc) {
            ctx->pc = 0x59C054u;
            goto label_59c054;
        }
    }
    ctx->pc = 0x59C004u;
label_59c004:
    // 0x59c004: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x59c004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x59c008: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x59C008u;
    {
        const bool branch_taken_0x59c008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x59c008) {
            ctx->pc = 0x59C00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C008u;
            // 0x59c00c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C054u;
            goto label_59c054;
        }
    }
    ctx->pc = 0x59C010u;
label_59c010:
    // 0x59c010: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x59c010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
label_59c014:
    // 0x59c014: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x59c014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x59c018: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x59c018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x59c01c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c020: 0x2447dc00  addiu       $a3, $v0, -0x2400
    ctx->pc = 0x59c020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958080));
    // 0x59c024: 0xc16653e  jal         func_5994F8
    ctx->pc = 0x59C024u;
    SET_GPR_U32(ctx, 31, 0x59C02Cu);
    ctx->pc = 0x59C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C024u;
    // 0x59c028: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5994F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5994F8u, 0x59C024u, 0x59C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C02Cu;
label_59c02c:
    // 0x59c02c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x59c02cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59c030: 0x8f839790  lw          $v1, -0x6870($gp)
    ctx->pc = 0x59c030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c034: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x59c034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59c038: 0xc1e00bc  jal         func_7802F0
    ctx->pc = 0x59C038u;
    SET_GPR_U32(ctx, 31, 0x59C040u);
    ctx->pc = 0x59C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C038u;
    // 0x59c03c: 0xac620420  sw          $v0, 0x420($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 1056), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7802F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7802F0u, 0x59C038u, 0x59C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C040u;
label_59c040:
    // 0x59c040: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x59c040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x59c044: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x59c044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x59c048: 0xaf829798  sw          $v0, -0x6868($gp)
    ctx->pc = 0x59c048u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940568), GPR_U32(ctx, 2));
    // 0x59c04c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59C04Cu;
    {
        const bool branch_taken_0x59c04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C04Cu;
        // 0x59c050: 0xaf829794  sw          $v0, -0x686C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940564), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c04c) {
            ctx->pc = 0x59C060u;
            goto label_59c060;
        }
    }
    ctx->pc = 0x59C054u;
label_59c054:
    // 0x59c054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c058: 0xc166e1a  jal         func_59B868
    ctx->pc = 0x59C058u;
    SET_GPR_U32(ctx, 31, 0x59C060u);
    ctx->pc = 0x59C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C058u;
    // 0x59c05c: 0x3c170092  lui         $s7, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B868u, 0x59C058u, 0x59C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C060u;
label_59c060:
    // 0x59c060: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59c060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c064: 0xc1da3aa  jal         func_768EA8
    ctx->pc = 0x59C064u;
    SET_GPR_U32(ctx, 31, 0x59C06Cu);
    ctx->pc = 0x59C068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C064u;
    // 0x59c068: 0x8c440420  lw          $a0, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768EA8u, 0x59C064u, 0x59C06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C06Cu;
label_59c06c:
    // 0x59c06c: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x59C06Cu;
    {
        const bool branch_taken_0x59c06c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x59C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C06Cu;
        // 0x59c070: 0x8f829790  lw          $v0, -0x6870($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c06c) {
            ctx->pc = 0x59C0A4u;
            goto label_59c0a4;
        }
    }
    ctx->pc = 0x59C074u;
    // 0x59c074: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x59c074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x59c078: 0xc1e02e2  jal         func_780B88
    ctx->pc = 0x59C078u;
    SET_GPR_U32(ctx, 31, 0x59C080u);
    ctx->pc = 0x59C07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C078u;
    // 0x59c07c: 0x8c440420  lw          $a0, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780B88u, 0x59C078u, 0x59C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C080u;
label_59c080:
    // 0x59c080: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59c080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c084: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x59c084u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x59c088: 0x25086f10  addiu       $t0, $t0, 0x6F10
    ctx->pc = 0x59c088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28432));
    // 0x59c08c: 0x26e5dc00  addiu       $a1, $s7, -0x2400
    ctx->pc = 0x59c08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958080));
    // 0x59c090: 0x8c440420  lw          $a0, 0x420($v0)
    ctx->pc = 0x59c090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    // 0x59c094: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x59c094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x59c098: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x59c098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59c09c: 0xc205b02  jal         func_816C08
    ctx->pc = 0x59C09Cu;
    SET_GPR_U32(ctx, 31, 0x59C0A4u);
    ctx->pc = 0x59C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C09Cu;
    // 0x59c0a0: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x59C09Cu, 0x59C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0A4u;
label_59c0a4:
    // 0x59c0a4: 0xc1da3f8  jal         func_768FE0
    ctx->pc = 0x59C0A4u;
    SET_GPR_U32(ctx, 31, 0x59C0ACu);
    ctx->pc = 0x59C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C0A4u;
    // 0x59c0a8: 0x26f5dc00  addiu       $s5, $s7, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768FE0u, 0x59C0A4u, 0x59C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0ACu;
label_59c0ac:
    // 0x59c0ac: 0xc166e4e  jal         func_59B938
    ctx->pc = 0x59C0ACu;
    SET_GPR_U32(ctx, 31, 0x59C0B4u);
    ctx->pc = 0x59B938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B938u, 0x59C0ACu, 0x59C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0B4u;
label_59c0b4:
    // 0x59c0b4: 0xc166e70  jal         func_59B9C0
    ctx->pc = 0x59C0B4u;
    SET_GPR_U32(ctx, 31, 0x59C0BCu);
    ctx->pc = 0x59B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B9C0u, 0x59C0B4u, 0x59C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0BCu;
label_59c0bc:
    // 0x59c0bc: 0xc166e9a  jal         func_59BA68
    ctx->pc = 0x59C0BCu;
    SET_GPR_U32(ctx, 31, 0x59C0C4u);
    ctx->pc = 0x59BA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BA68u, 0x59C0BCu, 0x59C0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0C4u;
label_59c0c4:
    // 0x59c0c4: 0xc166ec4  jal         func_59BB10
    ctx->pc = 0x59C0C4u;
    SET_GPR_U32(ctx, 31, 0x59C0CCu);
    ctx->pc = 0x59BB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BB10u, 0x59C0C4u, 0x59C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0CCu;
label_59c0cc:
    // 0x59c0cc: 0xc166f02  jal         func_59BC08
    ctx->pc = 0x59C0CCu;
    SET_GPR_U32(ctx, 31, 0x59C0D4u);
    ctx->pc = 0x59BC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BC08u, 0x59C0CCu, 0x59C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0D4u;
label_59c0d4:
    // 0x59c0d4: 0xc166f44  jal         func_59BD10
    ctx->pc = 0x59C0D4u;
    SET_GPR_U32(ctx, 31, 0x59C0DCu);
    ctx->pc = 0x59BD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BD10u, 0x59C0D4u, 0x59C0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0DCu;
label_59c0dc:
    // 0x59c0dc: 0xc166f70  jal         func_59BDC0
    ctx->pc = 0x59C0DCu;
    SET_GPR_U32(ctx, 31, 0x59C0E4u);
    ctx->pc = 0x59BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BDC0u, 0x59C0DCu, 0x59C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0E4u;
label_59c0e4:
    // 0x59c0e4: 0xc166f94  jal         func_59BE50
    ctx->pc = 0x59C0E4u;
    SET_GPR_U32(ctx, 31, 0x59C0ECu);
    ctx->pc = 0x59BE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BE50u, 0x59C0E4u, 0x59C0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0ECu;
label_59c0ec:
    // 0x59c0ec: 0xc1dff40  jal         func_77FD00
    ctx->pc = 0x59C0ECu;
    SET_GPR_U32(ctx, 31, 0x59C0F4u);
    ctx->pc = 0x77FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77FD00u, 0x59C0ECu, 0x59C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C0F4u;
label_59c0f4:
    // 0x59c0f4: 0x8f849790  lw          $a0, -0x6870($gp)
    ctx->pc = 0x59c0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c0f8: 0xc206208  jal         func_818820
    ctx->pc = 0x59C0F8u;
    SET_GPR_U32(ctx, 31, 0x59C100u);
    ctx->pc = 0x59C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C0F8u;
    // 0x59c0fc: 0x248400a0  addiu       $a0, $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818820u, 0x59C0F8u, 0x59C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C100u;
label_59c100:
    // 0x59c100: 0x8f869790  lw          $a2, -0x6870($gp)
    ctx->pc = 0x59c100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c108: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59c108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c10c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x59c10cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c110: 0xc1dfe40  jal         func_77F900
    ctx->pc = 0x59C110u;
    SET_GPR_U32(ctx, 31, 0x59C118u);
    ctx->pc = 0x59C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C110u;
    // 0x59c114: 0x24c601a0  addiu       $a2, $a2, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77F900u, 0x59C110u, 0x59C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C118u;
label_59c118:
    // 0x59c118: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x59c118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x59c11c: 0xc1e0326  jal         func_780C98
    ctx->pc = 0x59C11Cu;
    SET_GPR_U32(ctx, 31, 0x59C124u);
    ctx->pc = 0x59C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C11Cu;
    // 0x59c120: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780C98u, 0x59C11Cu, 0x59C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C124u;
label_59c124:
    // 0x59c124: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59c124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c128: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59c128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c12c: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x59c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x59c130: 0xc1df952  jal         func_77E548
    ctx->pc = 0x59C130u;
    SET_GPR_U32(ctx, 31, 0x59C138u);
    ctx->pc = 0x59C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C130u;
    // 0x59c134: 0xac400424  sw          $zero, 0x424($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 1060), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E548u, 0x59C130u, 0x59C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C138u;
label_59c138:
    // 0x59c138: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x59C138u;
    {
        const bool branch_taken_0x59c138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C138u;
        // 0x59c13c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c138) {
            ctx->pc = 0x59C1FCu;
            goto label_59c1fc;
        }
    }
    ctx->pc = 0x59C140u;
    // 0x59c140: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x59c140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x59c144: 0x8f849790  lw          $a0, -0x6870($gp)
    ctx->pc = 0x59c144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c148: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59c148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59c14c: 0x24520005  addiu       $s2, $v0, 0x5
    ctx->pc = 0x59c14cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x59c150: 0xc1df90a  jal         func_77E428
    ctx->pc = 0x59C150u;
    SET_GPR_U32(ctx, 31, 0x59C158u);
    ctx->pc = 0x59C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C150u;
    // 0x59c154: 0x248400a0  addiu       $a0, $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E428u, 0x59C150u, 0x59C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C158u;
label_59c158:
    // 0x59c158: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x59c158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x59c15c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c160: 0xc166dd8  jal         func_59B760
    ctx->pc = 0x59C160u;
    SET_GPR_U32(ctx, 31, 0x59C168u);
    ctx->pc = 0x59C164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C160u;
    // 0x59c164: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B760u, 0x59C160u, 0x59C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C168u;
label_59c168:
    // 0x59c168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c16c: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x59C16Cu;
    SET_GPR_U32(ctx, 31, 0x59C174u);
    ctx->pc = 0x59C170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C16Cu;
    // 0x59c170: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x59C16Cu, 0x59C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C174u;
label_59c174:
    // 0x59c174: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59c174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c178: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x59c178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59c17c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x59c17cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x59c180: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x59C180u;
    SET_GPR_U32(ctx, 31, 0x59C188u);
    ctx->pc = 0x59C184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C180u;
    // 0x59c184: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x59C180u, 0x59C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C188u;
label_59c188:
    // 0x59c188: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x59c188u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c18c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c190: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x59c190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c194: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x59C194u;
    SET_GPR_U32(ctx, 31, 0x59C19Cu);
    ctx->pc = 0x59C198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C194u;
    // 0x59c198: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x59C194u, 0x59C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C19Cu;
label_59c19c:
    // 0x59c19c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x59c19cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c1a0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x59c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x59c1a4: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x59c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x59c1a8: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59C1A8u;
    {
        const bool branch_taken_0x59c1a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x59c1a8) {
            ctx->pc = 0x59C1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C1A8u;
            // 0x59c1ac: 0x8f869790  lw          $a2, -0x6870($gp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C1CCu;
            goto label_59c1cc;
        }
    }
    ctx->pc = 0x59C1B0u;
    // 0x59c1b0: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x59c1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x59c1b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x59c1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c1b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59c1b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c1bc: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x59c1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x59c1c0: 0xc1e024e  jal         func_780938
    ctx->pc = 0x59C1C0u;
    SET_GPR_U32(ctx, 31, 0x59C1C8u);
    ctx->pc = 0x59C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C1C0u;
    // 0x59c1c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780938u, 0x59C1C0u, 0x59C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C1C8u;
label_59c1c8:
    // 0x59c1c8: 0x8f869790  lw          $a2, -0x6870($gp)
    ctx->pc = 0x59c1c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
label_59c1cc:
    // 0x59c1cc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x59c1ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c1d0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x59c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x59c1d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59c1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c1d8: 0xc1df870  jal         func_77E1C0
    ctx->pc = 0x59C1D8u;
    SET_GPR_U32(ctx, 31, 0x59C1E0u);
    ctx->pc = 0x59C1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C1D8u;
    // 0x59c1dc: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E1C0u, 0x59C1D8u, 0x59C1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C1E0u;
label_59c1e0:
    // 0x59c1e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x59c1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c1e4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59C1E4u;
    SET_GPR_U32(ctx, 31, 0x59C1ECu);
    ctx->pc = 0x59C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C1E4u;
    // 0x59c1e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59C1E4u, 0x59C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C1ECu;
label_59c1ec:
    // 0x59c1ec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x59C1ECu;
    SET_GPR_U32(ctx, 31, 0x59C1F4u);
    ctx->pc = 0x59C1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C1ECu;
    // 0x59c1f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x59C1ECu, 0x59C1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C1F4u;
label_59c1f4:
    // 0x59c1f4: 0xc1670ee  jal         func_59C3B8
    ctx->pc = 0x59C1F4u;
    SET_GPR_U32(ctx, 31, 0x59C1FCu);
    ctx->pc = 0x59C3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C3B8u, 0x59C1F4u, 0x59C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C1FCu;
label_59c1fc:
    // 0x59c1fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c200: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x59c200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c204: 0xc1dff4e  jal         func_77FD38
    ctx->pc = 0x59C204u;
    SET_GPR_U32(ctx, 31, 0x59C20Cu);
    ctx->pc = 0x59C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C204u;
    // 0x59c208: 0x26e6dc00  addiu       $a2, $s7, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77FD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77FD38u, 0x59C204u, 0x59C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C20Cu;
label_59c20c:
    // 0x59c20c: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59c20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c210: 0xc1dff86  jal         func_77FE18
    ctx->pc = 0x59C210u;
    SET_GPR_U32(ctx, 31, 0x59C218u);
    ctx->pc = 0x59C214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C210u;
    // 0x59c214: 0x8c440420  lw          $a0, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77FE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77FE18u, 0x59C210u, 0x59C218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C218u;
label_59c218:
    // 0x59c218: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x59c218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59c21c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x59c21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59c220: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x59c220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59c224: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x59c224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59c228: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x59c228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59c22c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x59c22cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59c230: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x59c230u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59c234: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x59c234u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59c238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c23c: 0x3e00008  jr          $ra
    ctx->pc = 0x59C23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C23Cu;
        // 0x59c240: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C244u;
    // 0x59c244: 0x0  nop
    ctx->pc = 0x59c244u;
    // NOP
}
