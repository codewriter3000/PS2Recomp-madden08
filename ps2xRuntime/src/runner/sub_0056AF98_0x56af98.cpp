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

// Function: sub_0056AF98
// Address: 0x56af98 - 0x56b8d0
void sub_0056AF98_0x56af98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056AF98_0x56af98");
#endif

    switch (ctx->pc) {
        case 0x56afdcu: goto label_56afdc;
        case 0x56afe4u: goto label_56afe4;
        case 0x56afecu: goto label_56afec;
        case 0x56aff8u: goto label_56aff8;
        case 0x56b128u: goto label_56b128;
        case 0x56b148u: goto label_56b148;
        case 0x56b194u: goto label_56b194;
        case 0x56b1b0u: goto label_56b1b0;
        case 0x56b1b8u: goto label_56b1b8;
        case 0x56b1d0u: goto label_56b1d0;
        case 0x56b1e4u: goto label_56b1e4;
        case 0x56b1f4u: goto label_56b1f4;
        case 0x56b204u: goto label_56b204;
        case 0x56b218u: goto label_56b218;
        case 0x56b228u: goto label_56b228;
        case 0x56b230u: goto label_56b230;
        case 0x56b254u: goto label_56b254;
        case 0x56b264u: goto label_56b264;
        case 0x56b278u: goto label_56b278;
        case 0x56b28cu: goto label_56b28c;
        case 0x56b2a0u: goto label_56b2a0;
        case 0x56b2b8u: goto label_56b2b8;
        case 0x56b364u: goto label_56b364;
        case 0x56b36cu: goto label_56b36c;
        case 0x56b38cu: goto label_56b38c;
        case 0x56b398u: goto label_56b398;
        case 0x56b3a0u: goto label_56b3a0;
        case 0x56b3a8u: goto label_56b3a8;
        case 0x56b3b0u: goto label_56b3b0;
        case 0x56b3c0u: goto label_56b3c0;
        case 0x56b3c8u: goto label_56b3c8;
        case 0x56b3d8u: goto label_56b3d8;
        case 0x56b3e0u: goto label_56b3e0;
        case 0x56b3f0u: goto label_56b3f0;
        case 0x56b3f8u: goto label_56b3f8;
        case 0x56b408u: goto label_56b408;
        case 0x56b43cu: goto label_56b43c;
        case 0x56b448u: goto label_56b448;
        case 0x56b454u: goto label_56b454;
        case 0x56b45cu: goto label_56b45c;
        case 0x56b474u: goto label_56b474;
        case 0x56b484u: goto label_56b484;
        case 0x56b498u: goto label_56b498;
        case 0x56b4a0u: goto label_56b4a0;
        case 0x56b4a8u: goto label_56b4a8;
        case 0x56b4b4u: goto label_56b4b4;
        case 0x56b4bcu: goto label_56b4bc;
        case 0x56b4c4u: goto label_56b4c4;
        case 0x56b4ccu: goto label_56b4cc;
        case 0x56b4d4u: goto label_56b4d4;
        case 0x56b4e4u: goto label_56b4e4;
        case 0x56b4ecu: goto label_56b4ec;
        case 0x56b50cu: goto label_56b50c;
        case 0x56b514u: goto label_56b514;
        case 0x56b528u: goto label_56b528;
        case 0x56b538u: goto label_56b538;
        case 0x56b558u: goto label_56b558;
        case 0x56b560u: goto label_56b560;
        case 0x56b57cu: goto label_56b57c;
        case 0x56b5a4u: goto label_56b5a4;
        case 0x56b5bcu: goto label_56b5bc;
        case 0x56b5e0u: goto label_56b5e0;
        case 0x56b5f4u: goto label_56b5f4;
        case 0x56b624u: goto label_56b624;
        case 0x56b62cu: goto label_56b62c;
        case 0x56b634u: goto label_56b634;
        case 0x56b658u: goto label_56b658;
        case 0x56b66cu: goto label_56b66c;
        case 0x56b684u: goto label_56b684;
        case 0x56b698u: goto label_56b698;
        case 0x56b6a8u: goto label_56b6a8;
        case 0x56b6c0u: goto label_56b6c0;
        case 0x56b6dcu: goto label_56b6dc;
        case 0x56b6f4u: goto label_56b6f4;
        case 0x56b70cu: goto label_56b70c;
        case 0x56b724u: goto label_56b724;
        case 0x56b734u: goto label_56b734;
        case 0x56b73cu: goto label_56b73c;
        case 0x56b74cu: goto label_56b74c;
        case 0x56b754u: goto label_56b754;
        case 0x56b770u: goto label_56b770;
        case 0x56b788u: goto label_56b788;
        case 0x56b790u: goto label_56b790;
        case 0x56b7a4u: goto label_56b7a4;
        case 0x56b7bcu: goto label_56b7bc;
        case 0x56b7d8u: goto label_56b7d8;
        case 0x56b7e0u: goto label_56b7e0;
        case 0x56b800u: goto label_56b800;
        case 0x56b828u: goto label_56b828;
        case 0x56b854u: goto label_56b854;
        case 0x56b86cu: goto label_56b86c;
        case 0x56b890u: goto label_56b890;
        case 0x56b898u: goto label_56b898;
        default: break;
    }

    ctx->pc = 0x56af98u;

    // 0x56af98: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x56af98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x56af9c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x56af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x56afa0: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x56afa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x56afa4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x56afa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56afa8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x56afa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x56afac: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x56afacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x56afb0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x56afb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x56afb4: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x56afb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x56afb8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x56afb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x56afbc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x56afbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x56afc0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x56afc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x56afc4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x56afc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x56afc8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x56afc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x56afcc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x56afccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x56afd0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x56afd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x56afd4: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56AFD4u;
    SET_GPR_U32(ctx, 31, 0x56AFDCu);
    ctx->pc = 0x56AFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AFD4u;
    // 0x56afd8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56AFD4u, 0x56AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AFDCu;
label_56afdc:
    // 0x56afdc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56AFDCu;
    SET_GPR_U32(ctx, 31, 0x56AFE4u);
    ctx->pc = 0x56AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AFDCu;
    // 0x56afe0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56AFDCu, 0x56AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AFE4u;
label_56afe4:
    // 0x56afe4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56AFE4u;
    SET_GPR_U32(ctx, 31, 0x56AFECu);
    ctx->pc = 0x56AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AFE4u;
    // 0x56afe8: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56AFE4u, 0x56AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AFECu;
label_56afec:
    // 0x56afec: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x56afecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x56aff0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56AFF0u;
    SET_GPR_U32(ctx, 31, 0x56AFF8u);
    ctx->pc = 0x56AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56AFF0u;
    // 0x56aff4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56AFF0u, 0x56AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56AFF8u;
label_56aff8:
    // 0x56aff8: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x56aff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x56affc: 0x14430227  bne         $v0, $v1, . + 4 + (0x227 << 2)
    ctx->pc = 0x56AFFCu;
    {
        const bool branch_taken_0x56affc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56AFFCu;
        // 0x56b000: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56affc) {
            ctx->pc = 0x56B89Cu;
            goto label_56b89c;
        }
    }
    ctx->pc = 0x56B004u;
    // 0x56b004: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56b004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56b008: 0x2663ff96  addiu       $v1, $s3, -0x6A
    ctx->pc = 0x56b008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967190));
    // 0x56b00c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x56b00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x56b010: 0x2c620023  sltiu       $v0, $v1, 0x23
    ctx->pc = 0x56b010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x56b014: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x56B014u;
    {
        const bool branch_taken_0x56b014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B014u;
        // 0x56b018: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b014) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B01Cu;
    // 0x56b01c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56b01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56b020: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56b020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56b024: 0x24426640  addiu       $v0, $v0, 0x6640
    ctx->pc = 0x56b024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26176));
    // 0x56b028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56b028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56b02c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56b02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56b030: 0x800008  jr          $a0
    ctx->pc = 0x56B030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56B038u: goto label_56b038;
            case 0x56B040u: goto label_56b040;
            case 0x56B04Cu: goto label_56b04c;
            case 0x56B058u: goto label_56b058;
            case 0x56B064u: goto label_56b064;
            case 0x56B070u: goto label_56b070;
            case 0x56B0C0u: goto label_56b0c0;
            case 0x56B110u: goto label_56b110;
            case 0x56B11Cu: goto label_56b11c;
            case 0x56B230u: goto label_56b230;
            case 0x56B234u: goto label_56b234;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56B030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56B038u;
label_56b038:
    // 0x56b038: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x56B038u;
    {
        const bool branch_taken_0x56b038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B038u;
        // 0x56b03c: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b038) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B040u;
label_56b040:
    // 0x56b040: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56b040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56b044: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x56B044u;
    {
        const bool branch_taken_0x56b044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B044u;
        // 0x56b048: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b044) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B04Cu;
label_56b04c:
    // 0x56b04c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56b050: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x56B050u;
    {
        const bool branch_taken_0x56b050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B050u;
        // 0x56b054: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b050) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B058u;
label_56b058:
    // 0x56b058: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x56b058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56b05c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x56B05Cu;
    {
        const bool branch_taken_0x56b05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B05Cu;
        // 0x56b060: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b05c) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B064u;
label_56b064:
    // 0x56b064: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x56b064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56b068: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x56B068u;
    {
        const bool branch_taken_0x56b068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B068u;
        // 0x56b06c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b068) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B070u;
label_56b070:
    // 0x56b070: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56b070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56b074: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56b074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56b078: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56b078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56b07c: 0x0  nop
    ctx->pc = 0x56b07cu;
    // NOP
    // 0x56b080: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56b080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56b084: 0x0  nop
    ctx->pc = 0x56b084u;
    // NOP
    // 0x56b088: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56B088u;
    {
        const bool branch_taken_0x56b088 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B088u;
        // 0x56b08c: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b088) {
            ctx->pc = 0x56B098u;
            goto label_56b098;
        }
    }
    ctx->pc = 0x56B090u;
    // 0x56b090: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x56B090u;
    {
        const bool branch_taken_0x56b090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B090u;
        // 0x56b094: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b090) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B098u;
label_56b098:
    // 0x56b098: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56b098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56b09c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56b09cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56b0a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56b0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56b0a4: 0x0  nop
    ctx->pc = 0x56b0a4u;
    // NOP
    // 0x56b0a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56b0a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56b0ac: 0x0  nop
    ctx->pc = 0x56b0acu;
    // NOP
    // 0x56b0b0: 0x45000060  bc1f        . + 4 + (0x60 << 2)
    ctx->pc = 0x56B0B0u;
    {
        const bool branch_taken_0x56b0b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B0B0u;
        // 0x56b0b4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b0b0) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B0B8u;
    // 0x56b0b8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x56B0B8u;
    {
        const bool branch_taken_0x56b0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B0B8u;
        // 0x56b0bc: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b0b8) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B0C0u;
label_56b0c0:
    // 0x56b0c0: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56b0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56b0c4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56b0c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56b0c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56b0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56b0cc: 0x0  nop
    ctx->pc = 0x56b0ccu;
    // NOP
    // 0x56b0d0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56b0d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56b0d4: 0x0  nop
    ctx->pc = 0x56b0d4u;
    // NOP
    // 0x56b0d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56B0D8u;
    {
        const bool branch_taken_0x56b0d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B0D8u;
        // 0x56b0dc: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b0d8) {
            ctx->pc = 0x56B0E8u;
            goto label_56b0e8;
        }
    }
    ctx->pc = 0x56B0E0u;
    // 0x56b0e0: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x56B0E0u;
    {
        const bool branch_taken_0x56b0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B0E0u;
        // 0x56b0e4: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b0e0) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B0E8u;
label_56b0e8:
    // 0x56b0e8: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56b0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56b0ec: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56b0ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56b0f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56b0f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56b0f4: 0x0  nop
    ctx->pc = 0x56b0f4u;
    // NOP
    // 0x56b0f8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56b0f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56b0fc: 0x0  nop
    ctx->pc = 0x56b0fcu;
    // NOP
    // 0x56b100: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x56B100u;
    {
        const bool branch_taken_0x56b100 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B100u;
        // 0x56b104: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b100) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B108u;
    // 0x56b108: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x56B108u;
    {
        const bool branch_taken_0x56b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B108u;
        // 0x56b10c: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b108) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B110u;
label_56b110:
    // 0x56b110: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x56b110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x56b114: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x56B114u;
    {
        const bool branch_taken_0x56b114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B114u;
        // 0x56b118: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b114) {
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B11Cu;
label_56b11c:
    // 0x56b11c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x56b11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b120: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x56B120u;
    SET_GPR_U32(ctx, 31, 0x56B128u);
    ctx->pc = 0x56B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B120u;
    // 0x56b124: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x56B120u, 0x56B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B128u;
label_56b128:
    // 0x56b128: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x56b128u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b12c: 0x8ee21560  lw          $v0, 0x1560($s7)
    ctx->pc = 0x56b12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 5472)));
    // 0x56b130: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x56b130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56b134: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x56b134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x56b138: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x56B138u;
    {
        const bool branch_taken_0x56b138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56b138) {
            ctx->pc = 0x56B13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56B138u;
            // 0x56b13c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56B160u;
            goto label_56b160;
        }
    }
    ctx->pc = 0x56B140u;
    // 0x56b140: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x56B140u;
    SET_GPR_U32(ctx, 31, 0x56B148u);
    ctx->pc = 0x56B144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B140u;
    // 0x56b144: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x56B140u, 0x56B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B148u;
label_56b148:
    // 0x56b148: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x56b148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x56b14c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x56b14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x56b150: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x56b150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x56b154: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B154u;
    {
        const bool branch_taken_0x56b154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B154u;
        // 0x56b158: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b154) {
            ctx->pc = 0x56B164u;
            goto label_56b164;
        }
    }
    ctx->pc = 0x56B15Cu;
    // 0x56b15c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x56b15cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56b160:
    // 0x56b160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56b160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56b164:
    // 0x56b164: 0x56020033  bnel        $s0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x56B164u;
    {
        const bool branch_taken_0x56b164 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x56b164) {
            ctx->pc = 0x56B168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56B164u;
            // 0x56b168: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56B234u;
            goto label_56b234;
        }
    }
    ctx->pc = 0x56B16Cu;
    // 0x56b16c: 0x92e2156b  lbu         $v0, 0x156B($s7)
    ctx->pc = 0x56b16cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5483)));
    // 0x56b170: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x56b170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56b174: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x56b174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b178: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56b178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b17c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x56b17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56b180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x56b180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b184: 0xa2e2156b  sb          $v0, 0x156B($s7)
    ctx->pc = 0x56b184u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 5483), (uint8_t)GPR_U32(ctx, 2));
    // 0x56b188: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56b188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b18c: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x56B18Cu;
    SET_GPR_U32(ctx, 31, 0x56B194u);
    ctx->pc = 0x56B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B18Cu;
    // 0x56b190: 0xa0710293  sb          $s1, 0x293($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 659), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x56B18Cu, 0x56B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B194u;
label_56b194:
    // 0x56b194: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56b194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b198: 0xa0400293  sb          $zero, 0x293($v0)
    ctx->pc = 0x56b198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 659), (uint8_t)GPR_U32(ctx, 0));
    // 0x56b19c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x56b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x56b1a0: 0x17c20016  bne         $fp, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x56B1A0u;
    {
        const bool branch_taken_0x56b1a0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x56b1a0) {
            ctx->pc = 0x56B1FCu;
            goto label_56b1fc;
        }
    }
    ctx->pc = 0x56B1A8u;
    // 0x56b1a8: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x56B1A8u;
    SET_GPR_U32(ctx, 31, 0x56B1B0u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x56B1A8u, 0x56B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B1B0u;
label_56b1b0:
    // 0x56b1b0: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x56B1B0u;
    SET_GPR_U32(ctx, 31, 0x56B1B8u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x56B1B0u, 0x56B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B1B8u;
label_56b1b8:
    // 0x56b1b8: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b1bc: 0x90430291  lbu         $v1, 0x291($v0)
    ctx->pc = 0x56b1bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 657)));
    // 0x56b1c0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x56B1C0u;
    {
        const bool branch_taken_0x56b1c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x56b1c0) {
            ctx->pc = 0x56B1ECu;
            goto label_56b1ec;
        }
    }
    ctx->pc = 0x56B1C8u;
    // 0x56b1c8: 0xc12688e  jal         func_49A238
    ctx->pc = 0x56B1C8u;
    SET_GPR_U32(ctx, 31, 0x56B1D0u);
    ctx->pc = 0x56B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B1C8u;
    // 0x56b1cc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x56B1C8u, 0x56B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B1D0u;
label_56b1d0:
    // 0x56b1d0: 0x3c05616f  lui         $a1, 0x616F
    ctx->pc = 0x56b1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24943 << 16));
    // 0x56b1d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56b1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b1d8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x56b1d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x56b1dc: 0xc190298  jal         func_640A60
    ctx->pc = 0x56B1DCu;
    SET_GPR_U32(ctx, 31, 0x56B1E4u);
    ctx->pc = 0x56B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B1DCu;
    // 0x56b1e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x56B1DCu, 0x56B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B1E4u;
label_56b1e4:
    // 0x56b1e4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56b1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b1e8: 0xa0710291  sb          $s1, 0x291($v1)
    ctx->pc = 0x56b1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 657), (uint8_t)GPR_U32(ctx, 17));
label_56b1ec:
    // 0x56b1ec: 0xc171bbe  jal         func_5C6EF8
    ctx->pc = 0x56B1ECu;
    SET_GPR_U32(ctx, 31, 0x56B1F4u);
    ctx->pc = 0x5C6EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6EF8u, 0x56B1ECu, 0x56B1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B1F4u;
label_56b1f4:
    // 0x56b1f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56B1F4u;
    {
        const bool branch_taken_0x56b1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B1F4u;
        // 0x56b1f8: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b1f4) {
            ctx->pc = 0x56B208u;
            goto label_56b208;
        }
    }
    ctx->pc = 0x56B1FCu;
label_56b1fc:
    // 0x56b1fc: 0xc172012  jal         func_5C8048
    ctx->pc = 0x56B1FCu;
    SET_GPR_U32(ctx, 31, 0x56B204u);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x56B1FCu, 0x56B204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B204u;
label_56b204:
    // 0x56b204: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x56b204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_56b208:
    // 0x56b208: 0x17c30005  bne         $fp, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x56B208u;
    {
        const bool branch_taken_0x56b208 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 3));
        if (branch_taken_0x56b208) {
            ctx->pc = 0x56B220u;
            goto label_56b220;
        }
    }
    ctx->pc = 0x56B210u;
    // 0x56b210: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x56B210u;
    SET_GPR_U32(ctx, 31, 0x56B218u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x56B210u, 0x56B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B218u;
label_56b218:
    // 0x56b218: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56B218u;
    {
        const bool branch_taken_0x56b218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b218) {
            ctx->pc = 0x56B228u;
            goto label_56b228;
        }
    }
    ctx->pc = 0x56B220u;
label_56b220:
    // 0x56b220: 0xc189d52  jal         func_627548
    ctx->pc = 0x56B220u;
    SET_GPR_U32(ctx, 31, 0x56B228u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x56B220u, 0x56B228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B228u;
label_56b228:
    // 0x56b228: 0xc16a0da  jal         func_5A8368
    ctx->pc = 0x56B228u;
    SET_GPR_U32(ctx, 31, 0x56B230u);
    ctx->pc = 0x56B22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B228u;
    // 0x56b22c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8368u, 0x56B228u, 0x56B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B230u;
label_56b230:
    // 0x56b230: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x56b230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56b234:
    // 0x56b234: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x56b234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56b238: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56b238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56b23c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B23Cu;
    {
        const bool branch_taken_0x56b23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x56b23c) {
            ctx->pc = 0x56B24Cu;
            goto label_56b24c;
        }
    }
    ctx->pc = 0x56B244u;
    // 0x56b244: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x56B244u;
    {
        const bool branch_taken_0x56b244 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b244) {
            ctx->pc = 0x56B2A8u;
            goto label_56b2a8;
        }
    }
    ctx->pc = 0x56B24Cu;
label_56b24c:
    // 0x56b24c: 0xc1521a0  jal         func_548680
    ctx->pc = 0x56B24Cu;
    SET_GPR_U32(ctx, 31, 0x56B254u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x56B24Cu, 0x56B254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B254u;
label_56b254:
    // 0x56b254: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56B254u;
    {
        const bool branch_taken_0x56b254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B254u;
        // 0x56b258: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b254) {
            ctx->pc = 0x56B26Cu;
            goto label_56b26c;
        }
    }
    ctx->pc = 0x56B25Cu;
    // 0x56b25c: 0xc151454  jal         func_545150
    ctx->pc = 0x56B25Cu;
    SET_GPR_U32(ctx, 31, 0x56B264u);
    ctx->pc = 0x56B260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B25Cu;
    // 0x56b260: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x56B25Cu, 0x56B264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B264u;
label_56b264:
    // 0x56b264: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x56B264u;
    {
        const bool branch_taken_0x56b264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b264) {
            ctx->pc = 0x56B28Cu;
            goto label_56b28c;
        }
    }
    ctx->pc = 0x56B26Cu;
label_56b26c:
    // 0x56b26c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56b26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b270: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x56B270u;
    SET_GPR_U32(ctx, 31, 0x56B278u);
    ctx->pc = 0x56B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B270u;
    // 0x56b274: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x56B270u, 0x56B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B278u;
label_56b278:
    // 0x56b278: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56B278u;
    {
        const bool branch_taken_0x56b278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B278u;
        // 0x56b27c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b278) {
            ctx->pc = 0x56B294u;
            goto label_56b294;
        }
    }
    ctx->pc = 0x56B280u;
    // 0x56b280: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x56b280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b284: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56B284u;
    SET_GPR_U32(ctx, 31, 0x56B28Cu);
    ctx->pc = 0x56B288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B284u;
    // 0x56b288: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56B284u, 0x56B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B28Cu;
label_56b28c:
    // 0x56b28c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56B28Cu;
    {
        const bool branch_taken_0x56b28c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B28Cu;
        // 0x56b290: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b28c) {
            ctx->pc = 0x56B2A0u;
            goto label_56b2a0;
        }
    }
    ctx->pc = 0x56B294u;
label_56b294:
    // 0x56b294: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56b294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56b298: 0xc140c56  jal         func_503158
    ctx->pc = 0x56B298u;
    SET_GPR_U32(ctx, 31, 0x56B2A0u);
    ctx->pc = 0x56B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B298u;
    // 0x56b29c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x56B298u, 0x56B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B2A0u;
label_56b2a0:
    // 0x56b2a0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x56b2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56b2a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_56b2a8:
    // 0x56b2a8: 0x10620150  beq         $v1, $v0, . + 4 + (0x150 << 2)
    ctx->pc = 0x56B2A8u;
    {
        const bool branch_taken_0x56b2a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2A8u;
        // 0x56b2ac: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2a8) {
            ctx->pc = 0x56B7ECu;
            goto label_56b7ec;
        }
    }
    ctx->pc = 0x56B2B0u;
    // 0x56b2b0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x56B2B0u;
    SET_GPR_U32(ctx, 31, 0x56B2B8u);
    ctx->pc = 0x56B2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B2B0u;
    // 0x56b2b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x56B2B0u, 0x56B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B2B8u;
label_56b2b8:
    // 0x56b2b8: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x56b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x56b2bc: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x56b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x56b2c0: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x56B2C0u;
    {
        const bool branch_taken_0x56b2c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2C0u;
        // 0x56b2c4: 0x28620046  slti        $v0, $v1, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2c0) {
            ctx->pc = 0x56B33Cu;
            goto label_56b33c;
        }
    }
    ctx->pc = 0x56B2C8u;
    // 0x56b2c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x56B2C8u;
    {
        const bool branch_taken_0x56b2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2C8u;
        // 0x56b2cc: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2c8) {
            ctx->pc = 0x56B304u;
            goto label_56b304;
        }
    }
    ctx->pc = 0x56B2D0u;
    // 0x56b2d0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x56B2D0u;
    {
        const bool branch_taken_0x56b2d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2D0u;
        // 0x56b2d4: 0x28620027  slti        $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2d0) {
            ctx->pc = 0x56B33Cu;
            goto label_56b33c;
        }
    }
    ctx->pc = 0x56B2D8u;
    // 0x56b2d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56B2D8u;
    {
        const bool branch_taken_0x56b2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2D8u;
        // 0x56b2dc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2d8) {
            ctx->pc = 0x56B2F0u;
            goto label_56b2f0;
        }
    }
    ctx->pc = 0x56B2E0u;
    // 0x56b2e0: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x56B2E0u;
    {
        const bool branch_taken_0x56b2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2E0u;
        // 0x56b2e4: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2e0) {
            ctx->pc = 0x56B33Cu;
            goto label_56b33c;
        }
    }
    ctx->pc = 0x56B2E8u;
    // 0x56b2e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x56B2E8u;
    {
        const bool branch_taken_0x56b2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2E8u;
        // 0x56b2ec: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2e8) {
            ctx->pc = 0x56B348u;
            goto label_56b348;
        }
    }
    ctx->pc = 0x56B2F0u;
label_56b2f0:
    // 0x56b2f0: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x56b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x56b2f4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x56B2F4u;
    {
        const bool branch_taken_0x56b2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2F4u;
        // 0x56b2f8: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2f4) {
            ctx->pc = 0x56B33Cu;
            goto label_56b33c;
        }
    }
    ctx->pc = 0x56B2FCu;
    // 0x56b2fc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x56B2FCu;
    {
        const bool branch_taken_0x56b2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B2FCu;
        // 0x56b300: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b2fc) {
            ctx->pc = 0x56B348u;
            goto label_56b348;
        }
    }
    ctx->pc = 0x56B304u;
label_56b304:
    // 0x56b304: 0x2402008d  addiu       $v0, $zero, 0x8D
    ctx->pc = 0x56b304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x56b308: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x56B308u;
    {
        const bool branch_taken_0x56b308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B308u;
        // 0x56b30c: 0x2862008e  slti        $v0, $v1, 0x8E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)142) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b308) {
            ctx->pc = 0x56B33Cu;
            goto label_56b33c;
        }
    }
    ctx->pc = 0x56B310u;
    // 0x56b310: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56B310u;
    {
        const bool branch_taken_0x56b310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B310u;
        // 0x56b314: 0x2862004a  slti        $v0, $v1, 0x4A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)74) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b310) {
            ctx->pc = 0x56B330u;
            goto label_56b330;
        }
    }
    ctx->pc = 0x56B318u;
    // 0x56b318: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56B318u;
    {
        const bool branch_taken_0x56b318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B318u;
        // 0x56b31c: 0x28620047  slti        $v0, $v1, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b318) {
            ctx->pc = 0x56B340u;
            goto label_56b340;
        }
    }
    ctx->pc = 0x56B320u;
    // 0x56b320: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56B320u;
    {
        const bool branch_taken_0x56b320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B320u;
        // 0x56b324: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b320) {
            ctx->pc = 0x56B344u;
            goto label_56b344;
        }
    }
    ctx->pc = 0x56B328u;
    // 0x56b328: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x56B328u;
    {
        const bool branch_taken_0x56b328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B328u;
        // 0x56b32c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b328) {
            ctx->pc = 0x56B344u;
            goto label_56b344;
        }
    }
    ctx->pc = 0x56B330u;
label_56b330:
    // 0x56b330: 0x24020110  addiu       $v0, $zero, 0x110
    ctx->pc = 0x56b330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x56b334: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B334u;
    {
        const bool branch_taken_0x56b334 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B334u;
        // 0x56b338: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b334) {
            ctx->pc = 0x56B344u;
            goto label_56b344;
        }
    }
    ctx->pc = 0x56B33Cu;
label_56b33c:
    // 0x56b33c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x56b33cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56b340:
    // 0x56b340: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x56b340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_56b344:
    // 0x56b344: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x56b344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_56b348:
    // 0x56b348: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x56B348u;
    {
        const bool branch_taken_0x56b348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x56B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B348u;
        // 0x56b34c: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b348) {
            ctx->pc = 0x56B400u;
            goto label_56b400;
        }
    }
    ctx->pc = 0x56B350u;
    // 0x56b350: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x56b350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x56b354: 0x17c20003  bne         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B354u;
    {
        const bool branch_taken_0x56b354 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x56b354) {
            ctx->pc = 0x56B364u;
            goto label_56b364;
        }
    }
    ctx->pc = 0x56B35Cu;
    // 0x56b35c: 0xc181a64  jal         func_606990
    ctx->pc = 0x56B35Cu;
    SET_GPR_U32(ctx, 31, 0x56B364u);
    ctx->pc = 0x56B360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B35Cu;
    // 0x56b360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606990u, 0x56B35Cu, 0x56B364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B364u;
label_56b364:
    // 0x56b364: 0xc16a900  jal         func_5AA400
    ctx->pc = 0x56B364u;
    SET_GPR_U32(ctx, 31, 0x56B36Cu);
    ctx->pc = 0x56B368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B364u;
    // 0x56b368: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA400u, 0x56B364u, 0x56B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B36Cu;
label_56b36c:
    // 0x56b36c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x56b36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x56b370: 0x17c30026  bne         $fp, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x56B370u;
    {
        const bool branch_taken_0x56b370 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 3));
        ctx->pc = 0x56B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B370u;
        // 0x56b374: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b370) {
            ctx->pc = 0x56B40Cu;
            goto label_56b40c;
        }
    }
    ctx->pc = 0x56B378u;
    // 0x56b378: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x56b378u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x56b37c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x56b37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56b380: 0x26106930  addiu       $s0, $s0, 0x6930
    ctx->pc = 0x56b380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 26928));
    // 0x56b384: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x56B384u;
    SET_GPR_U32(ctx, 31, 0x56B38Cu);
    ctx->pc = 0x56B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B384u;
    // 0x56b388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x56B384u, 0x56B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B38Cu;
label_56b38c:
    // 0x56b38c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56b38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b390: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x56B390u;
    SET_GPR_U32(ctx, 31, 0x56B398u);
    ctx->pc = 0x56B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B390u;
    // 0x56b394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x56B390u, 0x56B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B398u;
label_56b398:
    // 0x56b398: 0xc168566  jal         func_5A1598
    ctx->pc = 0x56B398u;
    SET_GPR_U32(ctx, 31, 0x56B3A0u);
    ctx->pc = 0x56B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B398u;
    // 0x56b39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x56B398u, 0x56B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3A0u;
label_56b3a0:
    // 0x56b3a0: 0xc1837fe  jal         func_60DFF8
    ctx->pc = 0x56B3A0u;
    SET_GPR_U32(ctx, 31, 0x56B3A8u);
    ctx->pc = 0x56B3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B3A0u;
    // 0x56b3a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DFF8u, 0x56B3A0u, 0x56B3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3A8u;
label_56b3a8:
    // 0x56b3a8: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x56B3A8u;
    SET_GPR_U32(ctx, 31, 0x56B3B0u);
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x56B3A8u, 0x56B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3B0u;
label_56b3b0:
    // 0x56b3b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B3B0u;
    {
        const bool branch_taken_0x56b3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b3b0) {
            ctx->pc = 0x56B3C0u;
            goto label_56b3c0;
        }
    }
    ctx->pc = 0x56B3B8u;
    // 0x56b3b8: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x56B3B8u;
    SET_GPR_U32(ctx, 31, 0x56B3C0u);
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x56B3B8u, 0x56B3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3C0u;
label_56b3c0:
    // 0x56b3c0: 0xc184010  jal         func_610040
    ctx->pc = 0x56B3C0u;
    SET_GPR_U32(ctx, 31, 0x56B3C8u);
    ctx->pc = 0x610040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610040u, 0x56B3C0u, 0x56B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3C8u;
label_56b3c8:
    // 0x56b3c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B3C8u;
    {
        const bool branch_taken_0x56b3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b3c8) {
            ctx->pc = 0x56B3D8u;
            goto label_56b3d8;
        }
    }
    ctx->pc = 0x56B3D0u;
    // 0x56b3d0: 0xc184006  jal         func_610018
    ctx->pc = 0x56B3D0u;
    SET_GPR_U32(ctx, 31, 0x56B3D8u);
    ctx->pc = 0x610018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610018u, 0x56B3D0u, 0x56B3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3D8u;
label_56b3d8:
    // 0x56b3d8: 0xc189c94  jal         func_627250
    ctx->pc = 0x56B3D8u;
    SET_GPR_U32(ctx, 31, 0x56B3E0u);
    ctx->pc = 0x627250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627250u, 0x56B3D8u, 0x56B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3E0u;
label_56b3e0:
    // 0x56b3e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B3E0u;
    {
        const bool branch_taken_0x56b3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56b3e0) {
            ctx->pc = 0x56B3F0u;
            goto label_56b3f0;
        }
    }
    ctx->pc = 0x56B3E8u;
    // 0x56b3e8: 0xc189c86  jal         func_627218
    ctx->pc = 0x56B3E8u;
    SET_GPR_U32(ctx, 31, 0x56B3F0u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x56B3E8u, 0x56B3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3F0u;
label_56b3f0:
    // 0x56b3f0: 0xc18440c  jal         func_611030
    ctx->pc = 0x56B3F0u;
    SET_GPR_U32(ctx, 31, 0x56B3F8u);
    ctx->pc = 0x56B3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B3F0u;
    // 0x56b3f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611030u, 0x56B3F0u, 0x56B3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B3F8u;
label_56b3f8:
    // 0x56b3f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56B3F8u;
    {
        const bool branch_taken_0x56b3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b3f8) {
            ctx->pc = 0x56B40Cu;
            goto label_56b40c;
        }
    }
    ctx->pc = 0x56B400u;
label_56b400:
    // 0x56b400: 0xc16a80e  jal         func_5AA038
    ctx->pc = 0x56B400u;
    SET_GPR_U32(ctx, 31, 0x56B408u);
    ctx->pc = 0x56B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B400u;
    // 0x56b404: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA038u, 0x56B400u, 0x56B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B408u;
label_56b408:
    // 0x56b408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56b408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_56b40c:
    // 0x56b40c: 0x122000f6  beqz        $s1, . + 4 + (0xF6 << 2)
    ctx->pc = 0x56B40Cu;
    {
        const bool branch_taken_0x56b40c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B40Cu;
        // 0x56b410: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b40c) {
            ctx->pc = 0x56B7E8u;
            goto label_56b7e8;
        }
    }
    ctx->pc = 0x56B414u;
    // 0x56b414: 0x17c20018  bne         $fp, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x56B414u;
    {
        const bool branch_taken_0x56b414 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x56B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B414u;
        // 0x56b418: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b414) {
            ctx->pc = 0x56B478u;
            goto label_56b478;
        }
    }
    ctx->pc = 0x56B41Cu;
    // 0x56b41c: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x56b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x56b420: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x56B420u;
    {
        const bool branch_taken_0x56b420 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B420u;
        // 0x56b424: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b420) {
            ctx->pc = 0x56B478u;
            goto label_56b478;
        }
    }
    ctx->pc = 0x56B428u;
    // 0x56b428: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x56b428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x56b42c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56B42Cu;
    {
        const bool branch_taken_0x56b42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b42c) {
            ctx->pc = 0x56B44Cu;
            goto label_56b44c;
        }
    }
    ctx->pc = 0x56B434u;
    // 0x56b434: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x56B434u;
    SET_GPR_U32(ctx, 31, 0x56B43Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x56B434u, 0x56B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B43Cu;
label_56b43c:
    // 0x56b43c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56b440: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x56B440u;
    SET_GPR_U32(ctx, 31, 0x56B448u);
    ctx->pc = 0x56B444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B440u;
    // 0x56b444: 0xa0430189  sb          $v1, 0x189($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 393), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x56B440u, 0x56B448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B448u;
label_56b448:
    // 0x56b448: 0xa040018a  sb          $zero, 0x18A($v0)
    ctx->pc = 0x56b448u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 394), (uint8_t)GPR_U32(ctx, 0));
label_56b44c:
    // 0x56b44c: 0xc189aea  jal         func_626BA8
    ctx->pc = 0x56B44Cu;
    SET_GPR_U32(ctx, 31, 0x56B454u);
    ctx->pc = 0x626BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626BA8u, 0x56B44Cu, 0x56B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B454u;
label_56b454:
    // 0x56b454: 0xc189820  jal         func_626080
    ctx->pc = 0x56B454u;
    SET_GPR_U32(ctx, 31, 0x56B45Cu);
    ctx->pc = 0x626080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626080u, 0x56B454u, 0x56B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B45Cu;
label_56b45c:
    // 0x56b45c: 0x24040071  addiu       $a0, $zero, 0x71
    ctx->pc = 0x56b45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x56b460: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56b460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b464: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x56b464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b468: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x56b468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b46c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x56B46Cu;
    SET_GPR_U32(ctx, 31, 0x56B474u);
    ctx->pc = 0x56B470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B46Cu;
    // 0x56b470: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x56B46Cu, 0x56B474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B474u;
label_56b474:
    // 0x56b474: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x56b474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_56b478:
    // 0x56b478: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x56b478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b47c: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x56B47Cu;
    SET_GPR_U32(ctx, 31, 0x56B484u);
    ctx->pc = 0x56B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B47Cu;
    // 0x56b480: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x56B47Cu, 0x56B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B484u;
label_56b484:
    // 0x56b484: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x56b484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x56b488: 0x17c20014  bne         $fp, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x56B488u;
    {
        const bool branch_taken_0x56b488 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x56b488) {
            ctx->pc = 0x56B4DCu;
            goto label_56b4dc;
        }
    }
    ctx->pc = 0x56B490u;
    // 0x56b490: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x56B490u;
    SET_GPR_U32(ctx, 31, 0x56B498u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x56B490u, 0x56B498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B498u;
label_56b498:
    // 0x56b498: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x56B498u;
    SET_GPR_U32(ctx, 31, 0x56B4A0u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x56B498u, 0x56B4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4A0u;
label_56b4a0:
    // 0x56b4a0: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x56B4A0u;
    SET_GPR_U32(ctx, 31, 0x56B4A8u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x56B4A0u, 0x56B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4A8u;
label_56b4a8:
    // 0x56b4a8: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x56b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x56b4ac: 0xc186c82  jal         func_61B208
    ctx->pc = 0x56B4ACu;
    SET_GPR_U32(ctx, 31, 0x56B4B4u);
    ctx->pc = 0x56B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B4ACu;
    // 0x56b4b0: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B208u, 0x56B4ACu, 0x56B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4B4u;
label_56b4b4:
    // 0x56b4b4: 0xc15b88e  jal         func_56E238
    ctx->pc = 0x56B4B4u;
    SET_GPR_U32(ctx, 31, 0x56B4BCu);
    ctx->pc = 0x56B4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B4B4u;
    // 0x56b4b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E238u, 0x56B4B4u, 0x56B4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4BCu;
label_56b4bc:
    // 0x56b4bc: 0xc167260  jal         func_59C980
    ctx->pc = 0x56B4BCu;
    SET_GPR_U32(ctx, 31, 0x56B4C4u);
    ctx->pc = 0x56B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B4BCu;
    // 0x56b4c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x56B4BCu, 0x56B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4C4u;
label_56b4c4:
    // 0x56b4c4: 0xc167260  jal         func_59C980
    ctx->pc = 0x56B4C4u;
    SET_GPR_U32(ctx, 31, 0x56B4CCu);
    ctx->pc = 0x56B4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B4C4u;
    // 0x56b4c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x56B4C4u, 0x56B4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4CCu;
label_56b4cc:
    // 0x56b4cc: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x56B4CCu;
    SET_GPR_U32(ctx, 31, 0x56B4D4u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x56B4CCu, 0x56B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4D4u;
label_56b4d4:
    // 0x56b4d4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56B4D4u;
    {
        const bool branch_taken_0x56b4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B4D4u;
        // 0x56b4d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b4d4) {
            ctx->pc = 0x56B504u;
            goto label_56b504;
        }
    }
    ctx->pc = 0x56B4DCu;
label_56b4dc:
    // 0x56b4dc: 0xc172012  jal         func_5C8048
    ctx->pc = 0x56B4DCu;
    SET_GPR_U32(ctx, 31, 0x56B4E4u);
    ctx->pc = 0x5C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8048u, 0x56B4DCu, 0x56B4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4E4u;
label_56b4e4:
    // 0x56b4e4: 0xc184376  jal         func_610DD8
    ctx->pc = 0x56B4E4u;
    SET_GPR_U32(ctx, 31, 0x56B4ECu);
    ctx->pc = 0x610DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610DD8u, 0x56B4E4u, 0x56B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B4ECu;
label_56b4ec:
    // 0x56b4ec: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56b4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b4f0: 0x90620204  lbu         $v0, 0x204($v1)
    ctx->pc = 0x56b4f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x56b4f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x56B4F4u;
    {
        const bool branch_taken_0x56b4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B4F4u;
        // 0x56b4f8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b4f4) {
            ctx->pc = 0x56B500u;
            goto label_56b500;
        }
    }
    ctx->pc = 0x56B4FCu;
    // 0x56b4fc: 0xa0620204  sb          $v0, 0x204($v1)
    ctx->pc = 0x56b4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 516), (uint8_t)GPR_U32(ctx, 2));
label_56b500:
    // 0x56b500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56b500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56b504:
    // 0x56b504: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x56B504u;
    SET_GPR_U32(ctx, 31, 0x56B50Cu);
    ctx->pc = 0x56B508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B504u;
    // 0x56b508: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x56B504u, 0x56B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B50Cu;
label_56b50c:
    // 0x56b50c: 0xc154dee  jal         func_5537B8
    ctx->pc = 0x56B50Cu;
    SET_GPR_U32(ctx, 31, 0x56B514u);
    ctx->pc = 0x56B510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B50Cu;
    // 0x56b510: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5537B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5537B8u, 0x56B50Cu, 0x56B514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B514u;
label_56b514:
    // 0x56b514: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x56b514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x56b518: 0x27a20031  addiu       $v0, $sp, 0x31
    ctx->pc = 0x56b518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x56b51c: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x56b51cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x56b520: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x56b520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x56b524: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x56b524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_56b528:
    // 0x56b528: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x56b528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x56b52c: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x56b52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x56b530: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x56B530u;
    SET_GPR_U32(ctx, 31, 0x56B538u);
    ctx->pc = 0x56B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B530u;
    // 0x56b534: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x56B530u, 0x56B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B538u;
label_56b538:
    // 0x56b538: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x56b538u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b53c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x56b53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x56b540: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x56b540u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b544: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x56b544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b548: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x56b548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b54c: 0x2031026  xor         $v0, $s0, $v1
    ctx->pc = 0x56b54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
    // 0x56b550: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x56b550u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x56b554: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x56b554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_56b558:
    // 0x56b558: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56B558u;
    SET_GPR_U32(ctx, 31, 0x56B560u);
    ctx->pc = 0x56B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B558u;
    // 0x56b55c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56B558u, 0x56B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B560u;
label_56b560:
    // 0x56b560: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x56b560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x56b564: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x56b564u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x56b568: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56b568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b56c: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x56b56cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x56b570: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x56b570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b574: 0xc168190  jal         func_5A0640
    ctx->pc = 0x56B574u;
    SET_GPR_U32(ctx, 31, 0x56B57Cu);
    ctx->pc = 0x56B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B574u;
    // 0x56b578: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x56B574u, 0x56B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B57Cu;
label_56b57c:
    // 0x56b57c: 0x924200a6  lbu         $v0, 0xA6($s2)
    ctx->pc = 0x56b57cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 166)));
    // 0x56b580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56b580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b584: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x56b584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b588: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x56b588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b58c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x56b58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x56b590: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x56b590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b594: 0x924200a7  lbu         $v0, 0xA7($s2)
    ctx->pc = 0x56b594u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 167)));
    // 0x56b598: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x56b598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x56b59c: 0xc16b2a8  jal         func_5ACAA0
    ctx->pc = 0x56B59Cu;
    SET_GPR_U32(ctx, 31, 0x56B5A4u);
    ctx->pc = 0x56B5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B59Cu;
    // 0x56b5a0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACAA0u, 0x56B59Cu, 0x56B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B5A4u;
label_56b5a4:
    // 0x56b5a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56B5A4u;
    {
        const bool branch_taken_0x56b5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B5A4u;
        // 0x56b5a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b5a4) {
            ctx->pc = 0x56B5C4u;
            goto label_56b5c4;
        }
    }
    ctx->pc = 0x56B5ACu;
    // 0x56b5ac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x56b5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b5b0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x56b5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b5b4: 0xc16b300  jal         func_5ACC00
    ctx->pc = 0x56B5B4u;
    SET_GPR_U32(ctx, 31, 0x56B5BCu);
    ctx->pc = 0x56B5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B5B4u;
    // 0x56b5b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACC00u, 0x56B5B4u, 0x56B5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B5BCu;
label_56b5bc:
    // 0x56b5bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56B5BCu;
    {
        const bool branch_taken_0x56b5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B5BCu;
        // 0x56b5c0: 0xa2220b30  sb          $v0, 0xB30($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2864), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b5bc) {
            ctx->pc = 0x56B5CCu;
            goto label_56b5cc;
        }
    }
    ctx->pc = 0x56B5C4u;
label_56b5c4:
    // 0x56b5c4: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x56b5c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56b5c8: 0xa2220b30  sb          $v0, 0xB30($s1)
    ctx->pc = 0x56b5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2864), (uint8_t)GPR_U32(ctx, 2));
label_56b5cc:
    // 0x56b5cc: 0x26300b98  addiu       $s0, $s1, 0xB98
    ctx->pc = 0x56b5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x56b5d0: 0x26250bc6  addiu       $a1, $s1, 0xBC6
    ctx->pc = 0x56b5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3014));
    // 0x56b5d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56b5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b5d8: 0xc15064e  jal         func_541938
    ctx->pc = 0x56B5D8u;
    SET_GPR_U32(ctx, 31, 0x56B5E0u);
    ctx->pc = 0x56B5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B5D8u;
    // 0x56b5dc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x56B5D8u, 0x56B5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B5E0u;
label_56b5e0:
    // 0x56b5e0: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x56b5e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x56b5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56b5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b5e8: 0x26260b14  addiu       $a2, $s1, 0xB14
    ctx->pc = 0x56b5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2836));
    // 0x56b5ec: 0xc15055e  jal         func_541578
    ctx->pc = 0x56B5ECu;
    SET_GPR_U32(ctx, 31, 0x56B5F4u);
    ctx->pc = 0x56B5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B5ECu;
    // 0x56b5f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x56B5ECu, 0x56B5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B5F4u;
label_56b5f4:
    // 0x56b5f4: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x56b5f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x56b5f8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x56B5F8u;
    {
        const bool branch_taken_0x56b5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B5F8u;
        // 0x56b5fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b5f8) {
            ctx->pc = 0x56B558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56b558;
        }
    }
    ctx->pc = 0x56B600u;
    // 0x56b600: 0x8fb0004c  lw          $s0, 0x4C($sp)
    ctx->pc = 0x56b600u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x56b604: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x56b604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x56b608: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x56B608u;
    {
        const bool branch_taken_0x56b608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56B60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B608u;
        // 0x56b60c: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b608) {
            ctx->pc = 0x56B528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56b528;
        }
    }
    ctx->pc = 0x56B610u;
    // 0x56b610: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x56b610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x56b614: 0x17c20003  bne         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56B614u;
    {
        const bool branch_taken_0x56b614 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x56b614) {
            ctx->pc = 0x56B624u;
            goto label_56b624;
        }
    }
    ctx->pc = 0x56B61Cu;
    // 0x56b61c: 0xc189d52  jal         func_627548
    ctx->pc = 0x56B61Cu;
    SET_GPR_U32(ctx, 31, 0x56B624u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x56B61Cu, 0x56B624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B624u;
label_56b624:
    // 0x56b624: 0xc1865b0  jal         func_6196C0
    ctx->pc = 0x56B624u;
    SET_GPR_U32(ctx, 31, 0x56B62Cu);
    ctx->pc = 0x6196C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6196C0u, 0x56B624u, 0x56B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B62Cu;
label_56b62c:
    // 0x56b62c: 0xc1701e8  jal         func_5C07A0
    ctx->pc = 0x56B62Cu;
    SET_GPR_U32(ctx, 31, 0x56B634u);
    ctx->pc = 0x5C07A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07A0u, 0x56B62Cu, 0x56B634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B634u;
label_56b634:
    // 0x56b634: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x56b634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x56b638: 0x17c30010  bne         $fp, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x56B638u;
    {
        const bool branch_taken_0x56b638 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 3));
        ctx->pc = 0x56B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B638u;
        // 0x56b63c: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b638) {
            ctx->pc = 0x56B67Cu;
            goto label_56b67c;
        }
    }
    ctx->pc = 0x56B640u;
    // 0x56b640: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56b640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b644: 0x90430291  lbu         $v1, 0x291($v0)
    ctx->pc = 0x56b644u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 657)));
    // 0x56b648: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x56B648u;
    {
        const bool branch_taken_0x56b648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x56b648) {
            ctx->pc = 0x56B67Cu;
            goto label_56b67c;
        }
    }
    ctx->pc = 0x56B650u;
    // 0x56b650: 0xc12688e  jal         func_49A238
    ctx->pc = 0x56B650u;
    SET_GPR_U32(ctx, 31, 0x56B658u);
    ctx->pc = 0x56B654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B650u;
    // 0x56b654: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x56B650u, 0x56B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B658u;
label_56b658:
    // 0x56b658: 0x3c05616f  lui         $a1, 0x616F
    ctx->pc = 0x56b658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24943 << 16));
    // 0x56b65c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b660: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x56b660u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x56b664: 0xc190298  jal         func_640A60
    ctx->pc = 0x56B664u;
    SET_GPR_U32(ctx, 31, 0x56B66Cu);
    ctx->pc = 0x56B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B664u;
    // 0x56b668: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x56B664u, 0x56B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B66Cu;
label_56b66c:
    // 0x56b66c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56b670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56b674: 0xa0620291  sb          $v0, 0x291($v1)
    ctx->pc = 0x56b674u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 657), (uint8_t)GPR_U32(ctx, 2));
    // 0x56b678: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x56b678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_56b67c:
    // 0x56b67c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56B67Cu;
    SET_GPR_U32(ctx, 31, 0x56B684u);
    ctx->pc = 0x56B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B67Cu;
    // 0x56b680: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56B67Cu, 0x56B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B684u;
label_56b684:
    // 0x56b684: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x56b684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56b688: 0x10430034  beq         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x56B688u;
    {
        const bool branch_taken_0x56b688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x56B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B688u;
        // 0x56b68c: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b688) {
            ctx->pc = 0x56B75Cu;
            goto label_56b75c;
        }
    }
    ctx->pc = 0x56B690u;
    // 0x56b690: 0xc1521a0  jal         func_548680
    ctx->pc = 0x56B690u;
    SET_GPR_U32(ctx, 31, 0x56B698u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x56B690u, 0x56B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B698u;
label_56b698:
    // 0x56b698: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x56B698u;
    {
        const bool branch_taken_0x56b698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B698u;
        // 0x56b69c: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b698) {
            ctx->pc = 0x56B75Cu;
            goto label_56b75c;
        }
    }
    ctx->pc = 0x56B6A0u;
    // 0x56b6a0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x56B6A0u;
    SET_GPR_U32(ctx, 31, 0x56B6A8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x56B6A0u, 0x56B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B6A8u;
label_56b6a8:
    // 0x56b6a8: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x56B6A8u;
    {
        const bool branch_taken_0x56b6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B6A8u;
        // 0x56b6ac: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b6a8) {
            ctx->pc = 0x56B754u;
            goto label_56b754;
        }
    }
    ctx->pc = 0x56B6B0u;
    // 0x56b6b0: 0x145e002a  bne         $v0, $fp, . + 4 + (0x2A << 2)
    ctx->pc = 0x56B6B0u;
    {
        const bool branch_taken_0x56b6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x56B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B6B0u;
        // 0x56b6b4: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b6b0) {
            ctx->pc = 0x56B75Cu;
            goto label_56b75c;
        }
    }
    ctx->pc = 0x56B6B8u;
    // 0x56b6b8: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x56B6B8u;
    SET_GPR_U32(ctx, 31, 0x56B6C0u);
    ctx->pc = 0x56B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B6B8u;
    // 0x56b6bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x56B6B8u, 0x56B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B6C0u;
label_56b6c0:
    // 0x56b6c0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56b6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56b6c4: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x56b6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56b6c8: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56b6c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x56b6cc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x56B6CCu;
    {
        const bool branch_taken_0x56b6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b6cc) {
            ctx->pc = 0x56B744u;
            goto label_56b744;
        }
    }
    ctx->pc = 0x56B6D4u;
    // 0x56b6d4: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x56B6D4u;
    SET_GPR_U32(ctx, 31, 0x56B6DCu);
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x56B6D4u, 0x56B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B6DCu;
label_56b6dc:
    // 0x56b6dc: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x56b6dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x56b6e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x56b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x56b6e4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x56B6E4u;
    {
        const bool branch_taken_0x56b6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x56b6e4) {
            ctx->pc = 0x56B72Cu;
            goto label_56b72c;
        }
    }
    ctx->pc = 0x56B6ECu;
    // 0x56b6ec: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x56B6ECu;
    SET_GPR_U32(ctx, 31, 0x56B6F4u);
    ctx->pc = 0x56B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B6ECu;
    // 0x56b6f0: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x56B6ECu, 0x56B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B6F4u;
label_56b6f4:
    // 0x56b6f4: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x56b6f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x56b6f8: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x56b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x56b6fc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56B6FCu;
    {
        const bool branch_taken_0x56b6fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x56b6fc) {
            ctx->pc = 0x56B72Cu;
            goto label_56b72c;
        }
    }
    ctx->pc = 0x56B704u;
    // 0x56b704: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x56B704u;
    SET_GPR_U32(ctx, 31, 0x56B70Cu);
    ctx->pc = 0x56B708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B704u;
    // 0x56b708: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x56B704u, 0x56B70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B70Cu;
label_56b70c:
    // 0x56b70c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x56b70cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x56b710: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x56b710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x56b714: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56B714u;
    {
        const bool branch_taken_0x56b714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x56b714) {
            ctx->pc = 0x56B72Cu;
            goto label_56b72c;
        }
    }
    ctx->pc = 0x56B71Cu;
    // 0x56b71c: 0xc1a04bc  jal         func_6812F0
    ctx->pc = 0x56B71Cu;
    SET_GPR_U32(ctx, 31, 0x56B724u);
    ctx->pc = 0x6812F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812F0u, 0x56B71Cu, 0x56B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B724u;
label_56b724:
    // 0x56b724: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x56B724u;
    {
        const bool branch_taken_0x56b724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B724u;
        // 0x56b728: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b724) {
            ctx->pc = 0x56B75Cu;
            goto label_56b75c;
        }
    }
    ctx->pc = 0x56B72Cu;
label_56b72c:
    // 0x56b72c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56B72Cu;
    SET_GPR_U32(ctx, 31, 0x56B734u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56B72Cu, 0x56B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B734u;
label_56b734:
    // 0x56b734: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x56B734u;
    SET_GPR_U32(ctx, 31, 0x56B73Cu);
    ctx->pc = 0x56B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B734u;
    // 0x56b738: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x56B734u, 0x56B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B73Cu;
label_56b73c:
    // 0x56b73c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x56B73Cu;
    {
        const bool branch_taken_0x56b73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B73Cu;
        // 0x56b740: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b73c) {
            ctx->pc = 0x56B75Cu;
            goto label_56b75c;
        }
    }
    ctx->pc = 0x56B744u;
label_56b744:
    // 0x56b744: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56B744u;
    SET_GPR_U32(ctx, 31, 0x56B74Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56B744u, 0x56B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B74Cu;
label_56b74c:
    // 0x56b74c: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x56B74Cu;
    SET_GPR_U32(ctx, 31, 0x56B754u);
    ctx->pc = 0x56B750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B74Cu;
    // 0x56b750: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x56B74Cu, 0x56B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B754u;
label_56b754:
    // 0x56b754: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x56b754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x56b758: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x56b758u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
label_56b75c:
    // 0x56b75c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x56b75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56b760: 0x50800012  beql        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x56B760u;
    {
        const bool branch_taken_0x56b760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b760) {
            ctx->pc = 0x56B764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56B760u;
            // 0x56b764: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56B7ACu;
            goto label_56b7ac;
        }
    }
    ctx->pc = 0x56B768u;
    // 0x56b768: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x56B768u;
    SET_GPR_U32(ctx, 31, 0x56B770u);
    ctx->pc = 0x56B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B768u;
    // 0x56b76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x56B768u, 0x56B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B770u;
label_56b770:
    // 0x56b770: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x56B770u;
    {
        const bool branch_taken_0x56b770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B770u;
        // 0x56b774: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b770) {
            ctx->pc = 0x56B7ACu;
            goto label_56b7ac;
        }
    }
    ctx->pc = 0x56B778u;
    // 0x56b778: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56b778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56b77c: 0x8c846a44  lw          $a0, 0x6A44($a0)
    ctx->pc = 0x56b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906A44u));
    // 0x56b780: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x56B780u;
    SET_GPR_U32(ctx, 31, 0x56B788u);
    ctx->pc = 0x56B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B780u;
    // 0x56b784: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x56B780u, 0x56B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B788u;
label_56b788:
    // 0x56b788: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56B788u;
    SET_GPR_U32(ctx, 31, 0x56B790u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56B788u, 0x56B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B790u;
label_56b790:
    // 0x56b790: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x56b790u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x56b794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56b794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b798: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x56b798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56b79c: 0xc15153a  jal         func_5454E8
    ctx->pc = 0x56B79Cu;
    SET_GPR_U32(ctx, 31, 0x56B7A4u);
    ctx->pc = 0x56B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B79Cu;
    // 0x56b7a0: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5454E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5454E8u, 0x56B79Cu, 0x56B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B7A4u;
label_56b7a4:
    // 0x56b7a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56b7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56b7a8: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x56b7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_56b7ac:
    // 0x56b7ac: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x56B7ACu;
    {
        const bool branch_taken_0x56b7ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b7ac) {
            ctx->pc = 0x56B7ECu;
            goto label_56b7ec;
        }
    }
    ctx->pc = 0x56B7B4u;
    // 0x56b7b4: 0xc18cd60  jal         func_633580
    ctx->pc = 0x56B7B4u;
    SET_GPR_U32(ctx, 31, 0x56B7BCu);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x56B7B4u, 0x56B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B7BCu;
label_56b7bc:
    // 0x56b7bc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56B7BCu;
    {
        const bool branch_taken_0x56b7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B7BCu;
        // 0x56b7c0: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b7bc) {
            ctx->pc = 0x56B7ECu;
            goto label_56b7ec;
        }
    }
    ctx->pc = 0x56B7C4u;
    // 0x56b7c4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x56b7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x56b7c8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x56B7C8u;
    {
        const bool branch_taken_0x56b7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x56b7c8) {
            ctx->pc = 0x56B7ECu;
            goto label_56b7ec;
        }
    }
    ctx->pc = 0x56B7D0u;
    // 0x56b7d0: 0xc154a0a  jal         func_552828
    ctx->pc = 0x56B7D0u;
    SET_GPR_U32(ctx, 31, 0x56B7D8u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x56B7D0u, 0x56B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B7D8u;
label_56b7d8:
    // 0x56b7d8: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x56B7D8u;
    SET_GPR_U32(ctx, 31, 0x56B7E0u);
    ctx->pc = 0x56B7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B7D8u;
    // 0x56b7dc: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x56B7D8u, 0x56B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B7E0u;
label_56b7e0:
    // 0x56b7e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56B7E0u;
    {
        const bool branch_taken_0x56b7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b7e0) {
            ctx->pc = 0x56B7ECu;
            goto label_56b7ec;
        }
    }
    ctx->pc = 0x56B7E8u;
label_56b7e8:
    // 0x56b7e8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x56b7e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56b7ec:
    // 0x56b7ec: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x56B7ECu;
    {
        const bool branch_taken_0x56b7ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B7ECu;
        // 0x56b7f0: 0x3bc20001  xori        $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b7ec) {
            ctx->pc = 0x56B898u;
            goto label_56b898;
        }
    }
    ctx->pc = 0x56B7F4u;
    // 0x56b7f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x56b7f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56b7f8: 0xc15a1c6  jal         func_568718
    ctx->pc = 0x56B7F8u;
    SET_GPR_U32(ctx, 31, 0x56B800u);
    ctx->pc = 0x56B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B7F8u;
    // 0x56b7fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x568718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568718u, 0x56B7F8u, 0x56B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B800u;
label_56b800:
    // 0x56b800: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56B800u;
    {
        const bool branch_taken_0x56b800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B800u;
        // 0x56b804: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b800) {
            ctx->pc = 0x56B828u;
            goto label_56b828;
        }
    }
    ctx->pc = 0x56B808u;
    // 0x56b808: 0x16030008  bne         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x56B808u;
    {
        const bool branch_taken_0x56b808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x56B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B808u;
        // 0x56b80c: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b808) {
            ctx->pc = 0x56B82Cu;
            goto label_56b82c;
        }
    }
    ctx->pc = 0x56B810u;
    // 0x56b810: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x56b810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56b814: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56b814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56b818: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56B818u;
    {
        const bool branch_taken_0x56b818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B818u;
        // 0x56b81c: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b818) {
            ctx->pc = 0x56B82Cu;
            goto label_56b82c;
        }
    }
    ctx->pc = 0x56B820u;
    // 0x56b820: 0xc15a1ec  jal         func_5687B0
    ctx->pc = 0x56B820u;
    SET_GPR_U32(ctx, 31, 0x56B828u);
    ctx->pc = 0x56B824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B820u;
    // 0x56b824: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5687B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5687B0u, 0x56B820u, 0x56B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B828u;
label_56b828:
    // 0x56b828: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56b828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_56b82c:
    // 0x56b82c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56b830: 0x3c38018  mult        $s0, $fp, $v1
    ctx->pc = 0x56b830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56b834: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x56b834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56b838: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56b838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56b83c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56b83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56b840: 0x10710005  beq         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x56B840u;
    {
        const bool branch_taken_0x56b840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B840u;
        // 0x56b844: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b840) {
            ctx->pc = 0x56B858u;
            goto label_56b858;
        }
    }
    ctx->pc = 0x56B848u;
    // 0x56b848: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x56b848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b84c: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56B84Cu;
    SET_GPR_U32(ctx, 31, 0x56B854u);
    ctx->pc = 0x56B850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B84Cu;
    // 0x56b850: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56B84Cu, 0x56B854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B854u;
label_56b854:
    // 0x56b854: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56b854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56b858:
    // 0x56b858: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x56b858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b85c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56b85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b860: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56b860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56b864: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56B864u;
    SET_GPR_U32(ctx, 31, 0x56B86Cu);
    ctx->pc = 0x56B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B864u;
    // 0x56b868: 0xac510104  sw          $s1, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56B864u, 0x56B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B86Cu;
label_56b86c:
    // 0x56b86c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56b86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56b870: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56b870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56b874: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56b874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56b878: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56b878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56b87c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56b87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56b880: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x56b880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x56b884: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56b884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56b888: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56B888u;
    SET_GPR_U32(ctx, 31, 0x56B890u);
    ctx->pc = 0x56B88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B888u;
    // 0x56b88c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56B888u, 0x56B890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B890u;
label_56b890:
    // 0x56b890: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56B890u;
    SET_GPR_U32(ctx, 31, 0x56B898u);
    ctx->pc = 0x56B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B890u;
    // 0x56b894: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56B890u, 0x56B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B898u;
label_56b898:
    // 0x56b898: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x56b898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_56b89c:
    // 0x56b89c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x56b89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x56b8a0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x56b8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x56b8a4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x56b8a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x56b8a8: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x56b8a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x56b8ac: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x56b8acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x56b8b0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x56b8b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x56b8b4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x56b8b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x56b8b8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x56b8b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56b8bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x56b8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56b8c0: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x56b8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56b8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x56B8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B8C4u;
        // 0x56b8c8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56B8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56B8CCu;
    // 0x56b8cc: 0x0  nop
    ctx->pc = 0x56b8ccu;
    // NOP
}
