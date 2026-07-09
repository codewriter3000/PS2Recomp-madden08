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

// Function: sub_001E4B18
// Address: 0x1e4b18 - 0x1e50a8
void sub_001E4B18_0x1e4b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4B18_0x1e4b18");
#endif

    switch (ctx->pc) {
        case 0x1e4be8u: goto label_1e4be8;
        case 0x1e4c14u: goto label_1e4c14;
        case 0x1e4c44u: goto label_1e4c44;
        case 0x1e4c7cu: goto label_1e4c7c;
        case 0x1e4ca0u: goto label_1e4ca0;
        case 0x1e4cb0u: goto label_1e4cb0;
        case 0x1e4ce8u: goto label_1e4ce8;
        case 0x1e4d48u: goto label_1e4d48;
        case 0x1e4ddcu: goto label_1e4ddc;
        case 0x1e4e9cu: goto label_1e4e9c;
        case 0x1e4ee4u: goto label_1e4ee4;
        case 0x1e4f14u: goto label_1e4f14;
        case 0x1e4f5cu: goto label_1e4f5c;
        case 0x1e4f98u: goto label_1e4f98;
        case 0x1e4fe4u: goto label_1e4fe4;
        case 0x1e503cu: goto label_1e503c;
        case 0x1e506cu: goto label_1e506c;
        default: break;
    }

    ctx->pc = 0x1e4b18u;

    // 0x1e4b18: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x1e4b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x1e4b1c: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x1e4b1cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1e4b20: 0xafa40174  sw          $a0, 0x174($sp)
    ctx->pc = 0x1e4b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 4));
    // 0x1e4b24: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x1e4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1e4b28: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x1e4b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x1e4b2c: 0x27a4015c  addiu       $a0, $sp, 0x15C
    ctx->pc = 0x1e4b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1e4b30: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x1e4b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x1e4b34: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1e4b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b38: 0x7fbe01a0  sq          $fp, 0x1A0($sp)
    ctx->pc = 0x1e4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 30));
    // 0x1e4b3c: 0x313300ff  andi        $s3, $t1, 0xFF
    ctx->pc = 0x1e4b3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1e4b40: 0xafa6017c  sw          $a2, 0x17C($sp)
    ctx->pc = 0x1e4b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 6));
    // 0x1e4b44: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x1e4b44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b48: 0xafaa0180  sw          $t2, 0x180($sp)
    ctx->pc = 0x1e4b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 10));
    // 0x1e4b4c: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x1e4b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1e4b50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e4b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e4b54: 0x27a70128  addiu       $a3, $sp, 0x128
    ctx->pc = 0x1e4b54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1e4b58: 0xafa50178  sw          $a1, 0x178($sp)
    ctx->pc = 0x1e4b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 5));
    // 0x1e4b5c: 0x27a8012c  addiu       $t0, $sp, 0x12C
    ctx->pc = 0x1e4b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1e4b60: 0x27a90130  addiu       $t1, $sp, 0x130
    ctx->pc = 0x1e4b60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1e4b64: 0x27aa0134  addiu       $t2, $sp, 0x134
    ctx->pc = 0x1e4b64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1e4b68: 0x27ab0138  addiu       $t3, $sp, 0x138
    ctx->pc = 0x1e4b68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1e4b6c: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x1e4b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1e4b70: 0x27ac0120  addiu       $t4, $sp, 0x120
    ctx->pc = 0x1e4b70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1e4b74: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    ctx->pc = 0x1e4b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20));
    // 0x1e4b78: 0x27a30158  addiu       $v1, $sp, 0x158
    ctx->pc = 0x1e4b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1e4b7c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1e4b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1e4b80: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1e4b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1e4b84: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e4b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e4b88: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1e4b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1e4b8c: 0x180a02d  daddu       $s4, $t4, $zero
    ctx->pc = 0x1e4b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b90: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1e4b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1e4b94: 0x24a5a948  addiu       $a1, $a1, -0x56B8
    ctx->pc = 0x1e4b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945096));
    // 0x1e4b98: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x1e4b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x1e4b9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ba0: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1e4ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1e4ba4: 0x27a60144  addiu       $a2, $sp, 0x144
    ctx->pc = 0x1e4ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1e4ba8: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1e4ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1e4bac: 0x27a70148  addiu       $a3, $sp, 0x148
    ctx->pc = 0x1e4bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1e4bb0: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x1e4bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x1e4bb4: 0x27a8014c  addiu       $t0, $sp, 0x14C
    ctx->pc = 0x1e4bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x1e4bb8: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x1e4bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x1e4bbc: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x1e4bbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e4bc0: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    ctx->pc = 0x1e4bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21));
    // 0x1e4bc4: 0x27aa0141  addiu       $t2, $sp, 0x141
    ctx->pc = 0x1e4bc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 321));
    // 0x1e4bc8: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    ctx->pc = 0x1e4bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22));
    // 0x1e4bcc: 0x27ab0150  addiu       $t3, $sp, 0x150
    ctx->pc = 0x1e4bccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1e4bd0: 0x7fb701b0  sq          $s7, 0x1B0($sp)
    ctx->pc = 0x1e4bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 23));
    // 0x1e4bd4: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x1e4bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x1e4bd8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e4bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e4bdc: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x1e4bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x1e4be0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4BE0u;
    SET_GPR_U32(ctx, 31, 0x1E4BE8u);
    ctx->pc = 0x1E4BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4BE0u;
    // 0x1e4be4: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4BE0u, 0x1E4BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4BE8u;
label_1e4be8:
    // 0x1e4be8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4bec: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x1e4becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x1e4bf0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E4BF0u;
    {
        const bool branch_taken_0x1e4bf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BF0u;
        // 0x1e4bf4: 0xa3a00142  sb          $zero, 0x142($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 322), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4bf0) {
            ctx->pc = 0x1E4C18u;
            goto label_1e4c18;
        }
    }
    ctx->pc = 0x1E4BF8u;
    // 0x1e4bf8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e4bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e4bfc: 0x8fa80178  lw          $t0, 0x178($sp)
    ctx->pc = 0x1e4bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e4c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c04: 0x24a5aa90  addiu       $a1, $a1, -0x5570
    ctx->pc = 0x1e4c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945424));
    // 0x1e4c08: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x1e4c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1e4c0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4C0Cu;
    SET_GPR_U32(ctx, 31, 0x1E4C14u);
    ctx->pc = 0x1E4C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C0Cu;
    // 0x1e4c10: 0x27a70142  addiu       $a3, $sp, 0x142 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 322));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4C0Cu, 0x1E4C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C14u;
label_1e4c14:
    // 0x1e4c14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4c18:
    // 0x1e4c18: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x1e4c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1e4c1c: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x1e4c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1e4c20: 0xa3a00143  sb          $zero, 0x143($sp)
    ctx->pc = 0x1e4c20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 323), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e4c24: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4c28: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4C28u;
    {
        const bool branch_taken_0x1e4c28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C28u;
        // 0x1e4c2c: 0x24520001  addiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c28) {
            ctx->pc = 0x1E4C48u;
            goto label_1e4c48;
        }
    }
    ctx->pc = 0x1E4C30u;
    // 0x1e4c30: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e4c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1e4c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c38: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1e4c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x1e4c3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4C3Cu;
    SET_GPR_U32(ctx, 31, 0x1E4C44u);
    ctx->pc = 0x1E4C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C3Cu;
    // 0x1e4c40: 0x27a60143  addiu       $a2, $sp, 0x143 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 323));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4C3Cu, 0x1E4C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C44u;
label_1e4c44:
    // 0x1e4c44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4c48:
    // 0x1e4c48: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x1e4c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x1e4c4c: 0xafa00168  sw          $zero, 0x168($sp)
    ctx->pc = 0x1e4c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 0));
    // 0x1e4c50: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E4C50u;
    {
        const bool branch_taken_0x1e4c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C50u;
        // 0x1e4c54: 0xafa0016c  sw          $zero, 0x16C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c50) {
            ctx->pc = 0x1E4CB0u;
            goto label_1e4cb0;
        }
    }
    ctx->pc = 0x1E4C58u;
    // 0x1e4c58: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x1e4c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1e4c5c: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x1e4c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e4c60: 0x8fa50178  lw          $a1, 0x178($sp)
    ctx->pc = 0x1e4c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e4c64: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x1e4c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e4c68: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e4c68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4c6c: 0x27a90164  addiu       $t1, $sp, 0x164
    ctx->pc = 0x1e4c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1e4c70: 0x27aa0168  addiu       $t2, $sp, 0x168
    ctx->pc = 0x1e4c70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1e4c74: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x1E4C74u;
    SET_GPR_U32(ctx, 31, 0x1E4C7Cu);
    ctx->pc = 0x1E4C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C74u;
    // 0x1e4c78: 0x27ab016c  addiu       $t3, $sp, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x1E4C74u, 0x1E4C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C7Cu;
label_1e4c7c:
    // 0x1e4c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c80: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E4C80u;
    {
        const bool branch_taken_0x1e4c80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C80u;
        // 0x1e4c84: 0x8fa300e0  lw          $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c80) {
            ctx->pc = 0x1E4CB4u;
            goto label_1e4cb4;
        }
    }
    ctx->pc = 0x1E4C88u;
    // 0x1e4c88: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x1e4c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1e4c8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e4c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c90: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x1e4c90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1e4c94: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1e4c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c98: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1E4C98u;
    SET_GPR_U32(ctx, 31, 0x1E4CA0u);
    ctx->pc = 0x1E4C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C98u;
    // 0x1e4c9c: 0x27a800e0  addiu       $t0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1E4C98u, 0x1E4CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CA0u;
label_1e4ca0:
    // 0x1e4ca0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e4ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ca4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1e4ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ca8: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1E4CA8u;
    SET_GPR_U32(ctx, 31, 0x1E4CB0u);
    ctx->pc = 0x1E4CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4CA8u;
    // 0x1e4cac: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1E4CA8u, 0x1E4CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CB0u;
label_1e4cb0:
    // 0x1e4cb0: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x1e4cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_1e4cb4:
    // 0x1e4cb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e4cb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4cb8: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1e4cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e4cbc: 0x160000ec  bnez        $s0, . + 4 + (0xEC << 2)
    ctx->pc = 0x1E4CBCu;
    {
        const bool branch_taken_0x1e4cbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4CBCu;
        // 0x1e4cc0: 0x62b821  addu        $s7, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4cbc) {
            ctx->pc = 0x1E5070u;
            goto label_1e5070;
        }
    }
    ctx->pc = 0x1E4CC4u;
    // 0x1e4cc4: 0x8fa20158  lw          $v0, 0x158($sp)
    ctx->pc = 0x1e4cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1e4cc8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E4CC8u;
    {
        const bool branch_taken_0x1e4cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4CC8u;
        // 0x1e4ccc: 0x2643ffff  addiu       $v1, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4cc8) {
            ctx->pc = 0x1E4D1Cu;
            goto label_1e4d1c;
        }
    }
    ctx->pc = 0x1E4CD0u;
    // 0x1e4cd0: 0x8fa50154  lw          $a1, 0x154($sp)
    ctx->pc = 0x1e4cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1e4cd4: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1e4cd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1e4cd8: 0xe5102b  sltu        $v0, $a3, $a1
    ctx->pc = 0x1e4cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e4cdc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1E4CDCu;
    {
        const bool branch_taken_0x1e4cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4cdc) {
            ctx->pc = 0x1E4CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4CDCu;
            // 0x1e4ce0: 0x11e001b  divu        $zero, $t0, $fp (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 30); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4D0Cu;
            goto label_1e4d0c;
        }
    }
    ctx->pc = 0x1E4CE4u;
    // 0x1e4ce4: 0x280602d  daddu       $t4, $s4, $zero
    ctx->pc = 0x1e4ce4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e4ce8:
    // 0x1e4ce8: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1e4ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e4cec: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1e4cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e4cf0: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x1e4cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x1e4cf4: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1e4cf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1e4cf8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e4cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e4cfc: 0xe5182b  sltu        $v1, $a3, $a1
    ctx->pc = 0x1e4cfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e4d00: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E4D00u;
    {
        const bool branch_taken_0x1e4d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D00u;
        // 0x1e4d04: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d00) {
            ctx->pc = 0x1E4CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e4ce8;
        }
    }
    ctx->pc = 0x1E4D08u;
    // 0x1e4d08: 0x11e001b  divu        $zero, $t0, $fp
    ctx->pc = 0x1e4d08u;
    { uint32_t divisor = GPR_U32(ctx, 30); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
label_1e4d0c:
    // 0x1e4d0c: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E4D0Cu;
    {
        const bool branch_taken_0x1e4d0c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d0c) {
            ctx->pc = 0x1E4D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4D0Cu;
            // 0x1e4d10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4D14u;
            goto label_1e4d14;
        }
    }
    ctx->pc = 0x1E4D14u;
label_1e4d14:
    // 0x1e4d14: 0x1012  mflo        $v0
    ctx->pc = 0x1e4d14u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e4d18: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x1e4d18u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_1e4d1c:
    // 0x1e4d1c: 0x160000d5  bnez        $s0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1E4D1Cu;
    {
        const bool branch_taken_0x1e4d1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D1Cu;
        // 0x1e4d20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d1c) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4D24u;
    // 0x1e4d24: 0x16600023  bnez        $s3, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E4D24u;
    {
        const bool branch_taken_0x1e4d24 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d24) {
            ctx->pc = 0x1E4DB4u;
            goto label_1e4db4;
        }
    }
    ctx->pc = 0x1E4D2Cu;
    // 0x1e4d2c: 0x11000021  beqz        $t0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E4D2Cu;
    {
        const bool branch_taken_0x1e4d2c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D2Cu;
        // 0x1e4d30: 0x21e102b  sltu        $v0, $s0, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d2c) {
            ctx->pc = 0x1E4DB4u;
            goto label_1e4db4;
        }
    }
    ctx->pc = 0x1E4D34u;
    // 0x1e4d34: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E4D34u;
    {
        const bool branch_taken_0x1e4d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D34u;
        // 0x1e4d38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d34) {
            ctx->pc = 0x1E4D7Cu;
            goto label_1e4d7c;
        }
    }
    ctx->pc = 0x1E4D3Cu;
    // 0x1e4d3c: 0x27a90100  addiu       $t1, $sp, 0x100
    ctx->pc = 0x1e4d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e4d40: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e4d40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4d44: 0x0  nop
    ctx->pc = 0x1e4d44u;
    // NOP
label_1e4d48:
    // 0x1e4d48: 0x11e001b  divu        $zero, $t0, $fp
    ctx->pc = 0x1e4d48u;
    { uint32_t divisor = GPR_U32(ctx, 30); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x1e4d4c: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x1e4d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1e4d50: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x1e4d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x1e4d54: 0x53ca0001  beql        $fp, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E4D54u;
    {
        const bool branch_taken_0x1e4d54 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 10));
        if (branch_taken_0x1e4d54) {
            ctx->pc = 0x1E4D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4D54u;
            // 0x1e4d58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4D5Cu;
            goto label_1e4d5c;
        }
    }
    ctx->pc = 0x1E4D5Cu;
label_1e4d5c:
    // 0x1e4d5c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e4d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e4d60: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1e4d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e4d64: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1e4d64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e4d68: 0xfe282b  sltu        $a1, $a3, $fp
    ctx->pc = 0x1e4d68u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1e4d6c: 0x3012  mflo        $a2
    ctx->pc = 0x1e4d6cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1e4d70: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1e4d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e4d74: 0x14a0fff4  bnez        $a1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1E4D74u;
    {
        const bool branch_taken_0x1e4d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D74u;
        // 0x1e4d78: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d74) {
            ctx->pc = 0x1E4D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e4d48;
        }
    }
    ctx->pc = 0x1E4D7Cu;
label_1e4d7c:
    // 0x1e4d7c: 0x11e001b  divu        $zero, $t0, $fp
    ctx->pc = 0x1e4d7cu;
    { uint32_t divisor = GPR_U32(ctx, 30); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x1e4d80: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E4D80u;
    {
        const bool branch_taken_0x1e4d80 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d80) {
            ctx->pc = 0x1E4D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4D80u;
            // 0x1e4d84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4D88u;
            goto label_1e4d88;
        }
    }
    ctx->pc = 0x1E4D88u;
label_1e4d88:
    // 0x1e4d88: 0x3010  mfhi        $a2
    ctx->pc = 0x1e4d88u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1e4d8c: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E4D8Cu;
    {
        const bool branch_taken_0x1e4d8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D8Cu;
        // 0x1e4d90: 0x27c2ffff  addiu       $v0, $fp, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d8c) {
            ctx->pc = 0x1E4DB4u;
            goto label_1e4db4;
        }
    }
    ctx->pc = 0x1E4D94u;
    // 0x1e4d94: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x1e4d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e4d98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e4d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e4d9c: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E4D9Cu;
    {
        const bool branch_taken_0x1e4d9c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d9c) {
            ctx->pc = 0x1E4DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4D9Cu;
            // 0x1e4da0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4DA4u;
            goto label_1e4da4;
        }
    }
    ctx->pc = 0x1E4DA4u;
label_1e4da4:
    // 0x1e4da4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e4da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e4da8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e4da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e4dac: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1e4dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1e4db0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1e4db0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1e4db4:
    // 0x1e4db4: 0x160000af  bnez        $s0, . + 4 + (0xAF << 2)
    ctx->pc = 0x1E4DB4u;
    {
        const bool branch_taken_0x1e4db4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4DB4u;
        // 0x1e4db8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4db4) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4DBCu;
    // 0x1e4dbc: 0x93a20141  lbu         $v0, 0x141($sp)
    ctx->pc = 0x1e4dbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 321)));
    // 0x1e4dc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4dc4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4DC4u;
    {
        const bool branch_taken_0x1e4dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4DC4u;
        // 0x1e4dc8: 0x8fa60174  lw          $a2, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4dc4) {
            ctx->pc = 0x1E4DE0u;
            goto label_1e4de0;
        }
    }
    ctx->pc = 0x1E4DCCu;
    // 0x1e4dcc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e4dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e4dd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4dd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4DD4u;
    SET_GPR_U32(ctx, 31, 0x1E4DDCu);
    ctx->pc = 0x1E4DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4DD4u;
    // 0x1e4dd8: 0x24a5b008  addiu       $a1, $a1, -0x4FF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4DD4u, 0x1E4DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4DDCu;
label_1e4ddc:
    // 0x1e4ddc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4ddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4de0:
    // 0x1e4de0: 0x160000a4  bnez        $s0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x1E4DE0u;
    {
        const bool branch_taken_0x1e4de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4DE0u;
        // 0x1e4de4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4de0) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4DE8u;
    // 0x1e4de8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e4de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4dec: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1e4decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1e4df0: 0x8fab0110  lw          $t3, 0x110($sp)
    ctx->pc = 0x1e4df0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1e4df4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e4df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e4df8: 0x8fb0016c  lw          $s0, 0x16C($sp)
    ctx->pc = 0x1e4df8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x1e4dfc: 0x24a5aad8  addiu       $a1, $a1, -0x5528
    ctx->pc = 0x1e4dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945496));
    // 0x1e4e00: 0x8fb800e4  lw          $t8, 0xE4($sp)
    ctx->pc = 0x1e4e00u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1e4e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4e08: 0x8fb900e8  lw          $t9, 0xE8($sp)
    ctx->pc = 0x1e4e08u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1e4e0c: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x1e4e0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4e10: 0x8fb600ec  lw          $s6, 0xEC($sp)
    ctx->pc = 0x1e4e10u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1e4e14: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x1e4e14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4e18: 0x8fb500f0  lw          $s5, 0xF0($sp)
    ctx->pc = 0x1e4e18u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1e4e1c: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1e4e1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4e20: 0x8fb400f4  lw          $s4, 0xF4($sp)
    ctx->pc = 0x1e4e20u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1e4e24: 0x8fb300f8  lw          $s3, 0xF8($sp)
    ctx->pc = 0x1e4e24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1e4e28: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x1e4e28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1e4e2c: 0x8fb10104  lw          $s1, 0x104($sp)
    ctx->pc = 0x1e4e2cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1e4e30: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x1e4e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1e4e34: 0x8fac0114  lw          $t4, 0x114($sp)
    ctx->pc = 0x1e4e34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1e4e38: 0x8fad0118  lw          $t5, 0x118($sp)
    ctx->pc = 0x1e4e38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1e4e3c: 0x8fae0164  lw          $t6, 0x164($sp)
    ctx->pc = 0x1e4e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1e4e40: 0x8faf0168  lw          $t7, 0x168($sp)
    ctx->pc = 0x1e4e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1e4e44: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1e4e44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1e4e48: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x1e4e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x1e4e4c: 0xafb00078  sw          $s0, 0x78($sp)
    ctx->pc = 0x1e4e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 16));
    // 0x1e4e50: 0xafb80000  sw          $t8, 0x0($sp)
    ctx->pc = 0x1e4e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 24));
    // 0x1e4e54: 0xafb90008  sw          $t9, 0x8($sp)
    ctx->pc = 0x1e4e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 25));
    // 0x1e4e58: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x1e4e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    // 0x1e4e5c: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x1e4e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
    // 0x1e4e60: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x1e4e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x1e4e64: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x1e4e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
    // 0x1e4e68: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x1e4e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x1e4e6c: 0xafb10038  sw          $s1, 0x38($sp)
    ctx->pc = 0x1e4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 17));
    // 0x1e4e70: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1e4e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1e4e74: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x1e4e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x1e4e78: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1e4e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x1e4e7c: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x1e4e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
    // 0x1e4e80: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x1e4e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
    // 0x1e4e84: 0x8fa6017c  lw          $a2, 0x17C($sp)
    ctx->pc = 0x1e4e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1e4e88: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1e4e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1e4e8c: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x1e4e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1e4e90: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1e4e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1e4e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4E94u;
    SET_GPR_U32(ctx, 31, 0x1E4E9Cu);
    ctx->pc = 0x1E4E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4E94u;
    // 0x1e4e98: 0x8fab00e0  lw          $t3, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4E94u, 0x1E4E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4E9Cu;
label_1e4e9c:
    // 0x1e4e9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ea0: 0x16000074  bnez        $s0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1E4EA0u;
    {
        const bool branch_taken_0x1e4ea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EA0u;
        // 0x1e4ea4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ea0) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4EA8u;
    // 0x1e4ea8: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x1e4ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1e4eac: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x1e4eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1e4eb0: 0x93a40142  lbu         $a0, 0x142($sp)
    ctx->pc = 0x1e4eb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 322)));
    // 0x1e4eb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4eb8: 0x573021  addu        $a2, $v0, $s7
    ctx->pc = 0x1e4eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1e4ebc: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4EBCu;
    {
        const bool branch_taken_0x1e4ebc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EBCu;
        // 0x1e4ec0: 0xafa60160  sw          $a2, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ebc) {
            ctx->pc = 0x1E4ECCu;
            goto label_1e4ecc;
        }
    }
    ctx->pc = 0x1E4EC4u;
    // 0x1e4ec4: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x1e4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e4ec8: 0xa3a30142  sb          $v1, 0x142($sp)
    ctx->pc = 0x1e4ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 322), (uint8_t)GPR_U32(ctx, 3));
label_1e4ecc:
    // 0x1e4ecc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e4eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e4ed0: 0x93a70142  lbu         $a3, 0x142($sp)
    ctx->pc = 0x1e4ed0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 322)));
    // 0x1e4ed4: 0x8fa80178  lw          $t0, 0x178($sp)
    ctx->pc = 0x1e4ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e4ed8: 0x24a5ac58  addiu       $a1, $a1, -0x53A8
    ctx->pc = 0x1e4ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945880));
    // 0x1e4edc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4EDCu;
    SET_GPR_U32(ctx, 31, 0x1E4EE4u);
    ctx->pc = 0x1E4EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4EDCu;
    // 0x1e4ee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4EDCu, 0x1E4EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4EE4u;
label_1e4ee4:
    // 0x1e4ee4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4ee8: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1E4EE8u;
    {
        const bool branch_taken_0x1e4ee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EE8u;
        // 0x1e4eec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ee8) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4EF0u;
    // 0x1e4ef0: 0x8fa40180  lw          $a0, 0x180($sp)
    ctx->pc = 0x1e4ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e4ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e4ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4ef8: 0x14820019  bne         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E4EF8u;
    {
        const bool branch_taken_0x1e4ef8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4EF8u;
        // 0x1e4efc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ef8) {
            ctx->pc = 0x1E4F60u;
            goto label_1e4f60;
        }
    }
    ctx->pc = 0x1E4F00u;
    // 0x1e4f00: 0x8fa60174  lw          $a2, 0x174($sp)
    ctx->pc = 0x1e4f00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1e4f04: 0x8fa70178  lw          $a3, 0x178($sp)
    ctx->pc = 0x1e4f04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e4f08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4f0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4F0Cu;
    SET_GPR_U32(ctx, 31, 0x1E4F14u);
    ctx->pc = 0x1E4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4F0Cu;
    // 0x1e4f10: 0x24a5ac98  addiu       $a1, $a1, -0x5368 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4F0Cu, 0x1E4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F14u;
label_1e4f14:
    // 0x1e4f14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4f18: 0x16000056  bnez        $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1E4F18u;
    {
        const bool branch_taken_0x1e4f18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F18u;
        // 0x1e4f1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f18) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4F20u;
    // 0x1e4f20: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x1e4f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1e4f24: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1e4f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e4f28: 0x93a20140  lbu         $v0, 0x140($sp)
    ctx->pc = 0x1e4f28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1e4f2c: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1e4f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e4f30: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x1e4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x1e4f34: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x1e4f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e4f38: 0xa3a200d0  sb          $v0, 0xD0($sp)
    ctx->pc = 0x1e4f38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e4f3c: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x1e4f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x1e4f40: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x1e4f40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1e4f44: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x1e4f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1e4f48: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x1e4f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e4f4c: 0xafa600c8  sw          $a2, 0xC8($sp)
    ctx->pc = 0x1e4f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 6));
    // 0x1e4f50: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x1e4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x1e4f54: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1E4F54u;
    SET_GPR_U32(ctx, 31, 0x1E4F5Cu);
    ctx->pc = 0x1E4F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4F54u;
    // 0x1e4f58: 0xa3a300d1  sb          $v1, 0xD1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 209), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1E4F54u, 0x1E4F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F5Cu;
label_1e4f5c:
    // 0x1e4f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e4f60:
    // 0x1e4f60: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1E4F60u;
    {
        const bool branch_taken_0x1e4f60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F60u;
        // 0x1e4f64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f60) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4F68u;
    // 0x1e4f68: 0x93a20143  lbu         $v0, 0x143($sp)
    ctx->pc = 0x1e4f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 323)));
    // 0x1e4f6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e4f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4f70: 0x14440033  bne         $v0, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E4F70u;
    {
        const bool branch_taken_0x1e4f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1E4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4F70u;
        // 0x1e4f74: 0x8fa20170  lw          $v0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4f70) {
            ctx->pc = 0x1E5040u;
            goto label_1e5040;
        }
    }
    ctx->pc = 0x1E4F78u;
    // 0x1e4f78: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1e4f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1e4f7c: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x1e4f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1e4f80: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1e4f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1e4f84: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1e4f84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1e4f88: 0x8fa40178  lw          $a0, 0x178($sp)
    ctx->pc = 0x1e4f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e4f8c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1e4f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1e4f90: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1E4F90u;
    SET_GPR_U32(ctx, 31, 0x1E4F98u);
    ctx->pc = 0x1E4F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4F90u;
    // 0x1e4f94: 0xafa20170  sw          $v0, 0x170($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1E4F90u, 0x1E4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4F98u;
label_1e4f98:
    // 0x1e4f98: 0x8fa50170  lw          $a1, 0x170($sp)
    ctx->pc = 0x1e4f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1e4f9c: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x1e4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x1e4fa0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e4fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e4fa4: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1e4fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1e4fa8: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1e4fa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1e4fac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1e4facu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1e4fb0: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1e4fb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1e4fb4: 0x3c03ff1f  lui         $v1, 0xFF1F
    ctx->pc = 0x1e4fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65311 << 16));
    // 0x1e4fb8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e4fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1e4fbc: 0x33c20007  andi        $v0, $fp, 0x7
    ctx->pc = 0x1e4fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)7);
    // 0x1e4fc0: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1e4fc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1e4fc4: 0x21540  sll         $v0, $v0, 21
    ctx->pc = 0x1e4fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 21));
    // 0x1e4fc8: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1e4fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1e4fcc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e4fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4fd0: 0xafa50170  sw          $a1, 0x170($sp)
    ctx->pc = 0x1e4fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 5));
    // 0x1e4fd4: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1e4fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1e4fd8: 0x8fa50178  lw          $a1, 0x178($sp)
    ctx->pc = 0x1e4fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e4fdc: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1E4FDCu;
    SET_GPR_U32(ctx, 31, 0x1E4FE4u);
    ctx->pc = 0x1E4FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4FDCu;
    // 0x1e4fe0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1E4FDCu, 0x1E4FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4FE4u;
label_1e4fe4:
    // 0x1e4fe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4fe8: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E4FE8u;
    {
        const bool branch_taken_0x1e4fe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4FE8u;
        // 0x1e4fec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4fe8) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E4FF0u;
    // 0x1e4ff0: 0x8fa2014c  lw          $v0, 0x14C($sp)
    ctx->pc = 0x1e4ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1e4ff4: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1e4ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1e4ff8: 0x93a30140  lbu         $v1, 0x140($sp)
    ctx->pc = 0x1e4ff8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1e4ffc: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1e4ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e5000: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x1e5000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x1e5004: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x1e5004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1e5008: 0xa3a300a8  sb          $v1, 0xA8($sp)
    ctx->pc = 0x1e5008u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e500c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1e500cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1e5010: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x1e5010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1e5014: 0x8fa70144  lw          $a3, 0x144($sp)
    ctx->pc = 0x1e5014u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1e5018: 0x8fa60148  lw          $a2, 0x148($sp)
    ctx->pc = 0x1e5018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1e501c: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x1e501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x1e5020: 0xafa7009c  sw          $a3, 0x9C($sp)
    ctx->pc = 0x1e5020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 7));
    // 0x1e5024: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x1e5024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x1e5028: 0xafbe00ac  sw          $fp, 0xAC($sp)
    ctx->pc = 0x1e5028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 30));
    // 0x1e502c: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1e502cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1e5030: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x1e5030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x1e5034: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1E5034u;
    SET_GPR_U32(ctx, 31, 0x1E503Cu);
    ctx->pc = 0x1E5038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5034u;
    // 0x1e5038: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1E5034u, 0x1E503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E503Cu;
label_1e503c:
    // 0x1e503c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e503cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5040:
    // 0x1e5040: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E5040u;
    {
        const bool branch_taken_0x1e5040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5040u;
        // 0x1e5044: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5040) {
            ctx->pc = 0x1E5074u;
            goto label_1e5074;
        }
    }
    ctx->pc = 0x1E5048u;
    // 0x1e5048: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x1e5048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e504c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e504cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5050: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5050u;
    {
        const bool branch_taken_0x1e5050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1E5054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5050u;
        // 0x1e5054: 0x8fa40174  lw          $a0, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5050) {
            ctx->pc = 0x1E5060u;
            goto label_1e5060;
        }
    }
    ctx->pc = 0x1E5058u;
    // 0x1e5058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E5058u;
    {
        const bool branch_taken_0x1e5058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5058u;
        // 0x1e505c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5058) {
            ctx->pc = 0x1E5064u;
            goto label_1e5064;
        }
    }
    ctx->pc = 0x1E5060u;
label_1e5060:
    // 0x1e5060: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e5060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5064:
    // 0x1e5064: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x1E5064u;
    SET_GPR_U32(ctx, 31, 0x1E506Cu);
    ctx->pc = 0x1E5068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5064u;
    // 0x1e5068: 0x8fa50178  lw          $a1, 0x178($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1E5064u, 0x1E506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E506Cu;
label_1e506c:
    // 0x1e506c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e506cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5070:
    // 0x1e5070: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e5070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e5074:
    // 0x1e5074: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x1e5074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1e5078: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x1e5078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1e507c: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x1e507cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1e5080: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x1e5080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1e5084: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    ctx->pc = 0x1e5084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1e5088: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    ctx->pc = 0x1e5088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1e508c: 0x7bb601c0  lq          $s6, 0x1C0($sp)
    ctx->pc = 0x1e508cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1e5090: 0x7bb701b0  lq          $s7, 0x1B0($sp)
    ctx->pc = 0x1e5090u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1e5094: 0x7bbe01a0  lq          $fp, 0x1A0($sp)
    ctx->pc = 0x1e5094u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1e5098: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x1e5098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1e509c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E50A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E509Cu;
        // 0x1e50a0: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E50A4u;
    // 0x1e50a4: 0x0  nop
    ctx->pc = 0x1e50a4u;
    // NOP
}
