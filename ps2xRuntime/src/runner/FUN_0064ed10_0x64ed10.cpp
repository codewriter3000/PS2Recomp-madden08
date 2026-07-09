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

// Function: FUN_0064ed10
// Address: 0x64ed10 - 0x64efb8
void FUN_0064ed10_0x64ed10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064ed10_0x64ed10");
#endif

    switch (ctx->pc) {
        case 0x64ee3cu: goto label_64ee3c;
        case 0x64ee50u: goto label_64ee50;
        case 0x64ee74u: goto label_64ee74;
        case 0x64ee84u: goto label_64ee84;
        case 0x64ef88u: goto label_64ef88;
        default: break;
    }

    ctx->pc = 0x64ed10u;

    // 0x64ed10: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x64ed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x64ed14: 0x3c02464f  lui         $v0, 0x464F
    ctx->pc = 0x64ed14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17999 << 16));
    // 0x64ed18: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x64ed18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x64ed1c: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x64ed1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x64ed20: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x64ed20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x64ed24: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x64ed24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x64ed28: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x64ed28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x64ed2c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x64ed2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64ed30: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x64ed30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x64ed34: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x64ed34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x64ed38: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x64ed38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x64ed3c: 0x3c034147  lui         $v1, 0x4147
    ctx->pc = 0x64ed3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16711 << 16));
    // 0x64ed40: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x64ed40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x64ed44: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x64ed44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64ed48: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x64ed48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x64ed4c: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x64ed4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x64ed50: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x64ed50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x64ed54: 0x3409828e  ori         $t1, $zero, 0x828E
    ctx->pc = 0x64ed54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33422);
    // 0x64ed58: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x64ed58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x64ed5c: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x64ed5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x64ed60: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x64ed60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x64ed64: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x64ed64u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x64ed68: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x64ed68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x64ed6c: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x64ed6cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x64ed70: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x64ed70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x64ed74: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x64ed74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x64ed78: 0x34028c9e  ori         $v0, $zero, 0x8C9E
    ctx->pc = 0x64ed78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x64ed7c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x64ed7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x64ed80: 0x34428ea0  ori         $v0, $v0, 0x8EA0
    ctx->pc = 0x64ed80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36512);
    // 0x64ed84: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x64ed84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x64ed88: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x64ed88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x64ed8c: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x64ed8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x64ed90: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x64ed90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x64ed94: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x64ed94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x64ed98: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x64ed98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x64ed9c: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x64ed9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x64eda0: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x64eda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x64eda4: 0x340bae82  ori         $t3, $zero, 0xAE82
    ctx->pc = 0x64eda4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x64eda8: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x64eda8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x64edac: 0x356b86a0  ori         $t3, $t3, 0x86A0
    ctx->pc = 0x64edacu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34464);
    // 0x64edb0: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x64edb0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x64edb4: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x64edb4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x64edb8: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x64edb8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x64edbc: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x64edbcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x64edc0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x64edc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x64edc4: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x64edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x64edc8: 0xffa90008  sd          $t1, 0x8($sp)
    ctx->pc = 0x64edc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    // 0x64edcc: 0x3c025741  lui         $v0, 0x5741
    ctx->pc = 0x64edccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22337 << 16));
    // 0x64edd0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x64edd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x64edd4: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x64edd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x64edd8: 0xafbd00b4  sw          $sp, 0xB4($sp)
    ctx->pc = 0x64edd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 29));
    // 0x64eddc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x64eddcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ede0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x64ede0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x64ede4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x64ede4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x64ede8: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x64ede8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x64edec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x64edecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64edf0: 0xffa90030  sd          $t1, 0x30($sp)
    ctx->pc = 0x64edf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 9));
    // 0x64edf4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x64edf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x64edf8: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x64edf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x64edfc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64edfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ee00: 0xad070010  sw          $a3, 0x10($t0)
    ctx->pc = 0x64ee00u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 7));
    // 0x64ee04: 0x27b300ac  addiu       $s3, $sp, 0xAC
    ctx->pc = 0x64ee04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x64ee08: 0xffab0040  sd          $t3, 0x40($sp)
    ctx->pc = 0x64ee08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 11));
    // 0x64ee0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ee0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ee10: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x64ee10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x64ee14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x64ee14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ee18: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x64ee18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x64ee1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x64ee1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ee20: 0xac6a0004  sw          $t2, 0x4($v1)
    ctx->pc = 0x64ee20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 10));
    // 0x64ee24: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x64ee24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x64ee28: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x64ee28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x64ee2c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64ee2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ee30: 0xafb000c4  sw          $s0, 0xC4($sp)
    ctx->pc = 0x64ee30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 16));
    // 0x64ee34: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x64EE34u;
    SET_GPR_U32(ctx, 31, 0x64EE3Cu);
    ctx->pc = 0x64EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EE34u;
    // 0x64ee38: 0xafb200c8  sw          $s2, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x64EE34u, 0x64EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EE3Cu;
label_64ee3c:
    // 0x64ee3c: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x64EE3Cu;
    {
        const bool branch_taken_0x64ee3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64ee3c) {
            ctx->pc = 0x64EE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64EE3Cu;
            // 0x64ee40: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64EF9Cu;
            goto label_64ef9c;
        }
    }
    ctx->pc = 0x64EE44u;
    // 0x64ee44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ee48: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x64EE48u;
    SET_GPR_U32(ctx, 31, 0x64EE50u);
    ctx->pc = 0x64EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EE48u;
    // 0x64ee4c: 0x27a50174  addiu       $a1, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x64EE48u, 0x64EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EE50u;
label_64ee50:
    // 0x64ee50: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x64EE50u;
    {
        const bool branch_taken_0x64ee50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64ee50) {
            ctx->pc = 0x64EE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64EE50u;
            // 0x64ee54: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64EF9Cu;
            goto label_64ef9c;
        }
    }
    ctx->pc = 0x64EE58u;
    // 0x64ee58: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x64ee58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x64ee5c: 0x8fa50174  lw          $a1, 0x174($sp)
    ctx->pc = 0x64ee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x64ee60: 0x8fa60170  lw          $a2, 0x170($sp)
    ctx->pc = 0x64ee60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x64ee64: 0x24e79f70  addiu       $a3, $a3, -0x6090
    ctx->pc = 0x64ee64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942576));
    // 0x64ee68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ee6c: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x64EE6Cu;
    SET_GPR_U32(ctx, 31, 0x64EE74u);
    ctx->pc = 0x64EE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EE6Cu;
    // 0x64ee70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x64EE6Cu, 0x64EE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EE74u;
label_64ee74:
    // 0x64ee74: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x64EE74u;
    {
        const bool branch_taken_0x64ee74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64ee74) {
            ctx->pc = 0x64EE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64EE74u;
            // 0x64ee78: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64EF9Cu;
            goto label_64ef9c;
        }
    }
    ctx->pc = 0x64EE7Cu;
    // 0x64ee7c: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x64EE7Cu;
    SET_GPR_U32(ctx, 31, 0x64EE84u);
    ctx->pc = 0x64EE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EE7Cu;
    // 0x64ee80: 0x8fa40170  lw          $a0, 0x170($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x64EE7Cu, 0x64EE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EE84u;
label_64ee84:
    // 0x64ee84: 0x3c036474  lui         $v1, 0x6474
    ctx->pc = 0x64ee84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25716 << 16));
    // 0x64ee88: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x64ee88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x64ee8c: 0x34636167  ori         $v1, $v1, 0x6167
    ctx->pc = 0x64ee8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24935);
    // 0x64ee90: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x64ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
    // 0x64ee94: 0x3c046474  lui         $a0, 0x6474
    ctx->pc = 0x64ee94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25716 << 16));
    // 0x64ee98: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x64ee98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x64ee9c: 0x3c077566  lui         $a3, 0x7566
    ctx->pc = 0x64ee9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)30054 << 16));
    // 0x64eea0: 0x3c096179  lui         $t1, 0x6179
    ctx->pc = 0x64eea0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)24953 << 16));
    // 0x64eea4: 0x3c0a6179  lui         $t2, 0x6179
    ctx->pc = 0x64eea4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24953 << 16));
    // 0x64eea8: 0x3c0b6179  lui         $t3, 0x6179
    ctx->pc = 0x64eea8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)24953 << 16));
    // 0x64eeac: 0x3c0c5041  lui         $t4, 0x5041
    ctx->pc = 0x64eeacu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20545 << 16));
    // 0x64eeb0: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x64eeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x64eeb4: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x64eeb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x64eeb8: 0x34846367  ori         $a0, $a0, 0x6367
    ctx->pc = 0x64eeb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
    // 0x64eebc: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x64eebcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x64eec0: 0x34e77567  ori         $a3, $a3, 0x7567
    ctx->pc = 0x64eec0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30055);
    // 0x64eec4: 0x35296167  ori         $t1, $t1, 0x6167
    ctx->pc = 0x64eec4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)24935);
    // 0x64eec8: 0x354a7567  ori         $t2, $t2, 0x7567
    ctx->pc = 0x64eec8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30055);
    // 0x64eecc: 0x356b6367  ori         $t3, $t3, 0x6367
    ctx->pc = 0x64eeccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)25447);
    // 0x64eed0: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x64eed0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x64eed4: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x64eed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x64eed8: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x64eed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x64eedc: 0xafa400f8  sw          $a0, 0xF8($sp)
    ctx->pc = 0x64eedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 4));
    // 0x64eee0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x64eee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eee4: 0xafa60108  sw          $a2, 0x108($sp)
    ctx->pc = 0x64eee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 6));
    // 0x64eee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64eee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eeec: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x64eeecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x64eef0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64eef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eef4: 0xafa90128  sw          $t1, 0x128($sp)
    ctx->pc = 0x64eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 9));
    // 0x64eef8: 0xafaa0138  sw          $t2, 0x138($sp)
    ctx->pc = 0x64eef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 10));
    // 0x64eefc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64eefcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ef00: 0xafab0148  sw          $t3, 0x148($sp)
    ctx->pc = 0x64ef00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 11));
    // 0x64ef04: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x64ef04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ef08: 0xafac0158  sw          $t4, 0x158($sp)
    ctx->pc = 0x64ef08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 12));
    // 0x64ef0c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x64ef0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ef10: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x64ef10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x64ef14: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x64ef14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x64ef18: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x64ef18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
    // 0x64ef1c: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x64ef1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x64ef20: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x64ef20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x64ef24: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x64ef24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x64ef28: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x64ef28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x64ef2c: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x64ef2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x64ef30: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x64ef30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x64ef34: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x64ef34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x64ef38: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x64ef38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x64ef3c: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x64ef3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x64ef40: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x64ef40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x64ef44: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x64ef44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x64ef48: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x64ef48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    // 0x64ef4c: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x64ef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x64ef50: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x64ef50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x64ef54: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x64ef54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x64ef58: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x64ef58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x64ef5c: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x64ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x64ef60: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x64ef60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x64ef64: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x64ef64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x64ef68: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x64ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x64ef6c: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x64ef6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x64ef70: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x64ef70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x64ef74: 0xafb000ac  sw          $s0, 0xAC($sp)
    ctx->pc = 0x64ef74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 16));
    // 0x64ef78: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x64ef78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x64ef7c: 0x8f87a07c  lw          $a3, -0x5F84($gp)
    ctx->pc = 0x64ef7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942844)));
    // 0x64ef80: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x64EF80u;
    SET_GPR_U32(ctx, 31, 0x64EF88u);
    ctx->pc = 0x64EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EF80u;
    // 0x64ef84: 0xae720004  sw          $s2, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x64EF80u, 0x64EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EF88u;
label_64ef88:
    // 0x64ef88: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64EF88u;
    {
        const bool branch_taken_0x64ef88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EF88u;
        // 0x64ef8c: 0x7bb001d0  lq          $s0, 0x1D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ef88) {
            ctx->pc = 0x64EF9Cu;
            goto label_64ef9c;
        }
    }
    ctx->pc = 0x64EF90u;
    // 0x64ef90: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x64ef90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x64ef94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x64ef94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ef98: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x64ef98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_64ef9c:
    // 0x64ef9c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x64ef9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x64efa0: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x64efa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x64efa4: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x64efa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x64efa8: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x64efa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x64efac: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x64efacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x64efb0: 0x3e00008  jr          $ra
    ctx->pc = 0x64EFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EFB0u;
        // 0x64efb4: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64EFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64EFB8u;
}
