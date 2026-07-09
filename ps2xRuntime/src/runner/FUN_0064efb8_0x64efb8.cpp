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

// Function: FUN_0064efb8
// Address: 0x64efb8 - 0x64f258
void FUN_0064efb8_0x64efb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064efb8_0x64efb8");
#endif

    switch (ctx->pc) {
        case 0x64f0e8u: goto label_64f0e8;
        case 0x64f0fcu: goto label_64f0fc;
        case 0x64f120u: goto label_64f120;
        case 0x64f218u: goto label_64f218;
        case 0x64f230u: goto label_64f230;
        default: break;
    }

    ctx->pc = 0x64efb8u;

    // 0x64efb8: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x64efb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x64efbc: 0x3c024544  lui         $v0, 0x4544
    ctx->pc = 0x64efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17732 << 16));
    // 0x64efc0: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x64efc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x64efc4: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x64efc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x64efc8: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x64efc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x64efcc: 0x27b200a0  addiu       $s2, $sp, 0xA0
    ctx->pc = 0x64efccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x64efd0: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x64efd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x64efd4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x64efd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64efd8: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x64efd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x64efdc: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64efdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64efe0: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x64efe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x64efe4: 0x3c034147  lui         $v1, 0x4147
    ctx->pc = 0x64efe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16711 << 16));
    // 0x64efe8: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x64efe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
    // 0x64efec: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x64efecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64eff0: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x64eff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x64eff4: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x64eff4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x64eff8: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x64eff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x64effc: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x64effcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x64f000: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x64f000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x64f004: 0x3409828e  ori         $t1, $zero, 0x828E
    ctx->pc = 0x64f004u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x64f008: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x64f008u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x64f00c: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x64f00cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x64f010: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x64f010u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x64f014: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x64f014u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x64f018: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x64f018u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x64f01c: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x64f01cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x64f020: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x64f020u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x64f024: 0x34028a88  ori         $v0, $zero, 0x8A88
    ctx->pc = 0x64f024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x64f028: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x64f028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x64f02c: 0x34428ea0  ori         $v0, $v0, 0x8EA0
    ctx->pc = 0x64f02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36512);
    // 0x64f030: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x64f030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x64f034: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x64f034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x64f038: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x64f038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x64f03c: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x64f03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x64f040: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x64f040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x64f044: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x64f044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x64f048: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x64f048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x64f04c: 0x340bae82  ori         $t3, $zero, 0xAE82
    ctx->pc = 0x64f04cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x64f050: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x64f050u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x64f054: 0x356b86a0  ori         $t3, $t3, 0x86A0
    ctx->pc = 0x64f054u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34464);
    // 0x64f058: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x64f058u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x64f05c: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x64f05cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x64f060: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x64f060u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x64f064: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x64f064u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x64f068: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x64f068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x64f06c: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x64f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x64f070: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x64f070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x64f074: 0x3c025741  lui         $v0, 0x5741
    ctx->pc = 0x64f074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22337 << 16));
    // 0x64f078: 0xffa90008  sd          $t1, 0x8($sp)
    ctx->pc = 0x64f078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    // 0x64f07c: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x64f07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x64f080: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x64f080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x64f084: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x64f084u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64f088: 0xafbd00b4  sw          $sp, 0xB4($sp)
    ctx->pc = 0x64f088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 29));
    // 0x64f08c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x64f08cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x64f090: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x64f090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x64f094: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x64f094u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f098: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x64f098u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x64f09c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x64f09cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x64f0a0: 0xffa90030  sd          $t1, 0x30($sp)
    ctx->pc = 0x64f0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 9));
    // 0x64f0a4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64f0a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f0a8: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x64f0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x64f0ac: 0x27b400ac  addiu       $s4, $sp, 0xAC
    ctx->pc = 0x64f0acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x64f0b0: 0xad070010  sw          $a3, 0x10($t0)
    ctx->pc = 0x64f0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 7));
    // 0x64f0b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f0b8: 0xffab0040  sd          $t3, 0x40($sp)
    ctx->pc = 0x64f0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 11));
    // 0x64f0bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x64f0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f0c0: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x64f0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x64f0c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x64f0c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f0c8: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x64f0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x64f0cc: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x64f0ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x64f0d0: 0xac6a0004  sw          $t2, 0x4($v1)
    ctx->pc = 0x64f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 10));
    // 0x64f0d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64f0d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f0d8: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x64f0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x64f0dc: 0xafb100c4  sw          $s1, 0xC4($sp)
    ctx->pc = 0x64f0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 17));
    // 0x64f0e0: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x64F0E0u;
    SET_GPR_U32(ctx, 31, 0x64F0E8u);
    ctx->pc = 0x64F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F0E0u;
    // 0x64f0e4: 0xafb300c8  sw          $s3, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x64F0E0u, 0x64F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F0E8u;
label_64f0e8:
    // 0x64f0e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f0ec: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x64F0ECu;
    {
        const bool branch_taken_0x64f0ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F0ECu;
        // 0x64f0f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f0ec) {
            ctx->pc = 0x64F228u;
            goto label_64f228;
        }
    }
    ctx->pc = 0x64F0F4u;
    // 0x64f0f4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x64F0F4u;
    SET_GPR_U32(ctx, 31, 0x64F0FCu);
    ctx->pc = 0x64F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F0F4u;
    // 0x64f0f8: 0x27a50174  addiu       $a1, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x64F0F4u, 0x64F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F0FCu;
label_64f0fc:
    // 0x64f0fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f100: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x64F100u;
    {
        const bool branch_taken_0x64f100 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F100u;
        // 0x64f104: 0x3c070087  lui         $a3, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f100) {
            ctx->pc = 0x64F228u;
            goto label_64f228;
        }
    }
    ctx->pc = 0x64F108u;
    // 0x64f108: 0x8fa50174  lw          $a1, 0x174($sp)
    ctx->pc = 0x64f108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x64f10c: 0x8fa60170  lw          $a2, 0x170($sp)
    ctx->pc = 0x64f10cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x64f110: 0x24e79fd0  addiu       $a3, $a3, -0x6030
    ctx->pc = 0x64f110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942672));
    // 0x64f114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f118: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x64F118u;
    SET_GPR_U32(ctx, 31, 0x64F120u);
    ctx->pc = 0x64F11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F118u;
    // 0x64f11c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x64F118u, 0x64F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F120u;
label_64f120:
    // 0x64f120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f124: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x64F124u;
    {
        const bool branch_taken_0x64f124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F124u;
        // 0x64f128: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f124) {
            ctx->pc = 0x64F228u;
            goto label_64f228;
        }
    }
    ctx->pc = 0x64F12Cu;
    // 0x64f12c: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x64f12cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x64f130: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x64f130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x64f134: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x64f134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x64f138: 0x3c047266  lui         $a0, 0x7266
    ctx->pc = 0x64f138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29286 << 16));
    // 0x64f13c: 0x3c066b73  lui         $a2, 0x6B73
    ctx->pc = 0x64f13cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27507 << 16));
    // 0x64f140: 0x3c076174  lui         $a3, 0x6174
    ctx->pc = 0x64f140u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24948 << 16));
    // 0x64f144: 0x3c097469  lui         $t1, 0x7469
    ctx->pc = 0x64f144u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)29801 << 16));
    // 0x64f148: 0x3c0a7466  lui         $t2, 0x7466
    ctx->pc = 0x64f148u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29798 << 16));
    // 0x64f14c: 0x3c0b5041  lui         $t3, 0x5041
    ctx->pc = 0x64f14cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)20545 << 16));
    // 0x64f150: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x64f150u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x64f154: 0x34846c67  ori         $a0, $a0, 0x6C67
    ctx->pc = 0x64f154u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27751);
    // 0x64f158: 0x34c66c67  ori         $a2, $a2, 0x6C67
    ctx->pc = 0x64f158u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27751);
    // 0x64f15c: 0x34e76467  ori         $a3, $a3, 0x6467
    ctx->pc = 0x64f15cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25703);
    // 0x64f160: 0x35297367  ori         $t1, $t1, 0x7367
    ctx->pc = 0x64f160u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)29543);
    // 0x64f164: 0x354a6c67  ori         $t2, $t2, 0x6C67
    ctx->pc = 0x64f164u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)27751);
    // 0x64f168: 0x356b4350  ori         $t3, $t3, 0x4350
    ctx->pc = 0x64f168u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17232);
    // 0x64f16c: 0x34636c67  ori         $v1, $v1, 0x6C67
    ctx->pc = 0x64f16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27751);
    // 0x64f170: 0xafa400f8  sw          $a0, 0xF8($sp)
    ctx->pc = 0x64f170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 4));
    // 0x64f174: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x64f174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x64f178: 0xafa60108  sw          $a2, 0x108($sp)
    ctx->pc = 0x64f178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 6));
    // 0x64f17c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x64f17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f180: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x64f180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x64f184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f188: 0xafa90128  sw          $t1, 0x128($sp)
    ctx->pc = 0x64f188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 9));
    // 0x64f18c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64f18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f190: 0xafaa0138  sw          $t2, 0x138($sp)
    ctx->pc = 0x64f190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 10));
    // 0x64f194: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x64f194u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64f198: 0xafab0148  sw          $t3, 0x148($sp)
    ctx->pc = 0x64f198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 11));
    // 0x64f19c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x64f19cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f1a0: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x64f1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
    // 0x64f1a4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x64f1a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f1a8: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x64f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x64f1ac: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x64f1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x64f1b0: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x64f1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x64f1b4: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x64f1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x64f1b8: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x64f1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x64f1bc: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x64f1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x64f1c0: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x64f1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x64f1c4: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x64f1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x64f1c8: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x64f1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x64f1cc: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x64f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x64f1d0: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x64f1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x64f1d4: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x64f1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x64f1d8: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x64f1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x64f1dc: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x64f1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x64f1e0: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x64f1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x64f1e4: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x64f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x64f1e8: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x64f1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x64f1ec: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x64f1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x64f1f0: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x64f1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x64f1f4: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x64f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x64f1f8: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x64f1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x64f1fc: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x64f1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x64f200: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x64f200u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x64f204: 0xafb100ac  sw          $s1, 0xAC($sp)
    ctx->pc = 0x64f204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 17));
    // 0x64f208: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x64f208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x64f20c: 0xae930004  sw          $s3, 0x4($s4)
    ctx->pc = 0x64f20cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
    // 0x64f210: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x64F210u;
    SET_GPR_U32(ctx, 31, 0x64F218u);
    ctx->pc = 0x64F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F210u;
    // 0x64f214: 0x8f87a07c  lw          $a3, -0x5F84($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x64F210u, 0x64F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F218u;
label_64f218:
    // 0x64f218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f21c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x64F21Cu;
    {
        const bool branch_taken_0x64f21c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64F220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F21Cu;
        // 0x64f220: 0x8fa20174  lw          $v0, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f21c) {
            ctx->pc = 0x64F228u;
            goto label_64f228;
        }
    }
    ctx->pc = 0x64F224u;
    // 0x64f224: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x64f224u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_64f228:
    // 0x64f228: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x64F228u;
    SET_GPR_U32(ctx, 31, 0x64F230u);
    ctx->pc = 0x64F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F228u;
    // 0x64f22c: 0x8fa40170  lw          $a0, 0x170($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x64F228u, 0x64F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F230u;
label_64f230:
    // 0x64f230: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64f230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f234: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x64f234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x64f238: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x64f238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x64f23c: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x64f23cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x64f240: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x64f240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x64f244: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x64f244u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x64f248: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x64f248u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x64f24c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x64f24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x64f250: 0x3e00008  jr          $ra
    ctx->pc = 0x64F250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F250u;
        // 0x64f254: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64F250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64F258u;
}
