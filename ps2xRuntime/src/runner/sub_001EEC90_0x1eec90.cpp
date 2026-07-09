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

// Function: sub_001EEC90
// Address: 0x1eec90 - 0x1eef48
void sub_001EEC90_0x1eec90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEC90_0x1eec90");
#endif

    switch (ctx->pc) {
        case 0x1eece8u: goto label_1eece8;
        case 0x1eed10u: goto label_1eed10;
        case 0x1eed74u: goto label_1eed74;
        case 0x1eed94u: goto label_1eed94;
        case 0x1eedb8u: goto label_1eedb8;
        case 0x1eee04u: goto label_1eee04;
        case 0x1eee88u: goto label_1eee88;
        case 0x1eeeb0u: goto label_1eeeb0;
        case 0x1eeed0u: goto label_1eeed0;
        case 0x1eef08u: goto label_1eef08;
        default: break;
    }

    ctx->pc = 0x1eec90u;

    // 0x1eec90: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1eec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1eec94: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1eec94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1eec98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1eec98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eec9c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x1eec9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1eeca0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1eeca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeca4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1eeca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1eeca8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1eeca8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1eecac: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1eecacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1eecb0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1eecb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1eecb4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1eecb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eecb8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1eecb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1eecbc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1eecbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1eecc0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1eecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1eecc4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1eecc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1eecc8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x1eecc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x1eeccc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eecccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eecd0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eecd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eecd4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eecd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eecd8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1eecd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1eecdc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1eecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1eece0: 0xc07adac  jal         func_1EB6B0
    ctx->pc = 0x1EECE0u;
    SET_GPR_U32(ctx, 31, 0x1EECE8u);
    ctx->pc = 0x1EECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EECE0u;
    // 0x1eece4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB6B0u, 0x1EECE0u, 0x1EECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EECE8u;
label_1eece8:
    // 0x1eece8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eece8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eecec: 0x16000088  bnez        $s0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1EECECu;
    {
        const bool branch_taken_0x1eecec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EECECu;
        // 0x1eecf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eecec) {
            ctx->pc = 0x1EEF10u;
            goto label_1eef10;
        }
    }
    ctx->pc = 0x1EECF4u;
    // 0x1eecf4: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x1eecf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eecf8: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x1eecf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1eecfc: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x1eecfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1eed00: 0x27b50008  addiu       $s5, $sp, 0x8
    ctx->pc = 0x1eed00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1eed04: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1eed04u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1eed08: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1eed08u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1eed0c: 0x2662fffa  addiu       $v0, $s3, -0x6
    ctx->pc = 0x1eed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967290));
label_1eed10:
    // 0x1eed10: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1eed10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1eed14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EED14u;
    {
        const bool branch_taken_0x1eed14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED14u;
        // 0x1eed18: 0x2622fffa  addiu       $v0, $s1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed14) {
            ctx->pc = 0x1EED28u;
            goto label_1eed28;
        }
    }
    ctx->pc = 0x1EED1Cu;
    // 0x1eed1c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1eed1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1eed20: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EED20u;
    {
        const bool branch_taken_0x1eed20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED20u;
        // 0x1eed24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed20) {
            ctx->pc = 0x1EED64u;
            goto label_1eed64;
        }
    }
    ctx->pc = 0x1EED28u;
label_1eed28:
    // 0x1eed28: 0x2662fff4  addiu       $v0, $s3, -0xC
    ctx->pc = 0x1eed28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967284));
    // 0x1eed2c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1eed2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eed30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EED30u;
    {
        const bool branch_taken_0x1eed30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED30u;
        // 0x1eed34: 0x2622fff4  addiu       $v0, $s1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed30) {
            ctx->pc = 0x1EED44u;
            goto label_1eed44;
        }
    }
    ctx->pc = 0x1EED38u;
    // 0x1eed38: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1eed38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eed3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EED3Cu;
    {
        const bool branch_taken_0x1eed3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED3Cu;
        // 0x1eed40: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed3c) {
            ctx->pc = 0x1EED64u;
            goto label_1eed64;
        }
    }
    ctx->pc = 0x1EED44u;
label_1eed44:
    // 0x1eed44: 0x2662ffef  addiu       $v0, $s3, -0x11
    ctx->pc = 0x1eed44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967279));
    // 0x1eed48: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1eed48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eed4c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EED4Cu;
    {
        const bool branch_taken_0x1eed4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED4Cu;
        // 0x1eed50: 0x2622ffef  addiu       $v0, $s1, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed4c) {
            ctx->pc = 0x1EED74u;
            goto label_1eed74;
        }
    }
    ctx->pc = 0x1EED54u;
    // 0x1eed54: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1eed54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1eed58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EED58u;
    {
        const bool branch_taken_0x1eed58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED58u;
        // 0x1eed5c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eed58) {
            ctx->pc = 0x1EED78u;
            goto label_1eed78;
        }
    }
    ctx->pc = 0x1EED60u;
    // 0x1eed60: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1eed60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1eed64:
    // 0x1eed64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eed64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eed68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed6c: 0xc07ae1e  jal         func_1EB878
    ctx->pc = 0x1EED6Cu;
    SET_GPR_U32(ctx, 31, 0x1EED74u);
    ctx->pc = 0x1EED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EED6Cu;
    // 0x1eed70: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB878u, 0x1EED6Cu, 0x1EED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED74u;
label_1eed74:
    // 0x1eed74: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1eed74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_1eed78:
    // 0x1eed78: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1eed78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eed7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed80: 0x2445edc8  addiu       $a1, $v0, -0x1238
    ctx->pc = 0x1eed80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962632));
    // 0x1eed84: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1eed84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed88: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1eed88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EED8Cu;
    SET_GPR_U32(ctx, 31, 0x1EED94u);
    ctx->pc = 0x1EED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EED8Cu;
    // 0x1eed90: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EED8Cu, 0x1EED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED94u;
label_1eed94:
    // 0x1eed94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eed94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed98: 0x5600004f  bnel        $s0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x1EED98u;
    {
        const bool branch_taken_0x1eed98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eed98) {
            ctx->pc = 0x1EED9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EED98u;
            // 0x1eed9c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEED8u;
            goto label_1eeed8;
        }
    }
    ctx->pc = 0x1EEDA0u;
    // 0x1eeda0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeda4: 0x27c5d8b8  addiu       $a1, $fp, -0x2748
    ctx->pc = 0x1eeda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957240));
    // 0x1eeda8: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1eeda8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1eedac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1eedacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eedb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEDB0u;
    SET_GPR_U32(ctx, 31, 0x1EEDB8u);
    ctx->pc = 0x1EEDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEDB0u;
    // 0x1eedb4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEDB0u, 0x1EEDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEDB8u;
label_1eedb8:
    // 0x1eedb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eedb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eedbc: 0x56000046  bnel        $s0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x1EEDBCu;
    {
        const bool branch_taken_0x1eedbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eedbc) {
            ctx->pc = 0x1EEDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEDBCu;
            // 0x1eedc0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEED8u;
            goto label_1eeed8;
        }
    }
    ctx->pc = 0x1EEDC4u;
    // 0x1eedc4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1eedc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eedc8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EEDC8u;
    {
        const bool branch_taken_0x1eedc8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDC8u;
        // 0x1eedcc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eedc8) {
            ctx->pc = 0x1EEDE4u;
            goto label_1eede4;
        }
    }
    ctx->pc = 0x1EEDD0u;
    // 0x1eedd0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eedd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eedd4: 0x0  nop
    ctx->pc = 0x1eedd4u;
    // NOP
    // 0x1eedd8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1eedd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1eeddc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEDDCu;
    {
        const bool branch_taken_0x1eeddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeddc) {
            ctx->pc = 0x1EEDFCu;
            goto label_1eedfc;
        }
    }
    ctx->pc = 0x1EEDE4u;
label_1eede4:
    // 0x1eede4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1eede4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eede8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eede8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eedec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eedecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eedf0: 0x0  nop
    ctx->pc = 0x1eedf0u;
    // NOP
    // 0x1eedf4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1eedf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1eedf8: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1eedf8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1eedfc:
    // 0x1eedfc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1EEDFCu;
    SET_GPR_U32(ctx, 31, 0x1EEE04u);
    ctx->pc = 0x1EEE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEDFCu;
    // 0x1eee00: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1EEDFCu, 0x1EEE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEE04u;
label_1eee04:
    // 0x1eee04: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EEE04u;
    {
        const bool branch_taken_0x1eee04 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EEE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE04u;
        // 0x1eee08: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee04) {
            ctx->pc = 0x1EEE20u;
            goto label_1eee20;
        }
    }
    ctx->pc = 0x1EEE0Cu;
    // 0x1eee0c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eee0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eee10: 0x0  nop
    ctx->pc = 0x1eee10u;
    // NOP
    // 0x1eee14: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1eee14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1eee18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEE18u;
    {
        const bool branch_taken_0x1eee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eee18) {
            ctx->pc = 0x1EEE38u;
            goto label_1eee38;
        }
    }
    ctx->pc = 0x1EEE20u;
label_1eee20:
    // 0x1eee20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1eee20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eee24: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eee24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eee28: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eee28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eee2c: 0x0  nop
    ctx->pc = 0x1eee2cu;
    // NOP
    // 0x1eee30: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1eee30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1eee34: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1eee34u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1eee38:
    // 0x1eee38: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1eee38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1eee3c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1eee3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1eee40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1eee40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eee44: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1eee44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eee48: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EEE48u;
    {
        const bool branch_taken_0x1eee48 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE48u;
        // 0x1eee4c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee48) {
            ctx->pc = 0x1EEE64u;
            goto label_1eee64;
        }
    }
    ctx->pc = 0x1EEE50u;
    // 0x1eee50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eee50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eee54: 0x0  nop
    ctx->pc = 0x1eee54u;
    // NOP
    // 0x1eee58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1eee58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1eee5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEE5Cu;
    {
        const bool branch_taken_0x1eee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eee5c) {
            ctx->pc = 0x1EEE80u;
            goto label_1eee80;
        }
    }
    ctx->pc = 0x1EEE64u;
label_1eee64:
    // 0x1eee64: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1eee64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1eee68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1eee68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1eee6c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1eee6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1eee70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eee70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eee74: 0x0  nop
    ctx->pc = 0x1eee74u;
    // NOP
    // 0x1eee78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1eee78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1eee7c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1eee7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1eee80:
    // 0x1eee80: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1EEE80u;
    SET_GPR_U32(ctx, 31, 0x1EEE88u);
    ctx->pc = 0x1EEE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEE80u;
    // 0x1eee84: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1EEE80u, 0x1EEE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEE88u;
label_1eee88:
    // 0x1eee88: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x1eee88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eee8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eee8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eee90: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1eee90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1eee94: 0x26e5c1c0  addiu       $a1, $s7, -0x3E40
    ctx->pc = 0x1eee94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951360));
    // 0x1eee98: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1eee98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eee9c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1eee9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeea0: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x1eeea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1eeea4: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x1eeea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1eeea8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EEEA8u;
    SET_GPR_U32(ctx, 31, 0x1EEEB0u);
    ctx->pc = 0x1EEEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEEA8u;
    // 0x1eeeac: 0x114a021  addu        $s4, $t0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EEEA8u, 0x1EEEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEEB0u;
label_1eeeb0:
    // 0x1eeeb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eeeb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeeb4: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEEB4u;
    {
        const bool branch_taken_0x1eeeb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eeeb4) {
            ctx->pc = 0x1EEEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEEB4u;
            // 0x1eeeb8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEED8u;
            goto label_1eeed8;
        }
    }
    ctx->pc = 0x1EEEBCu;
    // 0x1eeebc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1eeebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eeec0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1eeec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeec4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eeec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeec8: 0xc083b88  jal         func_20EE20
    ctx->pc = 0x1EEEC8u;
    SET_GPR_U32(ctx, 31, 0x1EEED0u);
    ctx->pc = 0x1EEECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEEC8u;
    // 0x1eeecc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE20u, 0x1EEEC8u, 0x1EEED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEED0u;
label_1eeed0:
    // 0x1eeed0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1eeed0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeed4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1eeed4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1eeed8:
    // 0x1eeed8: 0x2e620016  sltiu       $v0, $s3, 0x16
    ctx->pc = 0x1eeed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x1eeedc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EEEDCu;
    {
        const bool branch_taken_0x1eeedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEDCu;
        // 0x1eeee0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeedc) {
            ctx->pc = 0x1EEEF0u;
            goto label_1eeef0;
        }
    }
    ctx->pc = 0x1EEEE4u;
    // 0x1eeee4: 0x1200ff8a  beqz        $s0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1EEEE4u;
    {
        const bool branch_taken_0x1eeee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEE4u;
        // 0x1eeee8: 0x2662fffa  addiu       $v0, $s3, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeee4) {
            ctx->pc = 0x1EED10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eed10;
        }
    }
    ctx->pc = 0x1EEEECu;
    // 0x1eeeec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1eeeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1eeef0:
    // 0x1eeef0: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEEF0u;
    {
        const bool branch_taken_0x1eeef0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEF0u;
        // 0x1eeef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeef0) {
            ctx->pc = 0x1EEF10u;
            goto label_1eef10;
        }
    }
    ctx->pc = 0x1EEEF8u;
    // 0x1eeef8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eeef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeefc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1eeefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef00: 0xc07ae1e  jal         func_1EB878
    ctx->pc = 0x1EEF00u;
    SET_GPR_U32(ctx, 31, 0x1EEF08u);
    ctx->pc = 0x1EEF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEF00u;
    // 0x1eef04: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB878u, 0x1EEF00u, 0x1EEF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF08u;
label_1eef08:
    // 0x1eef08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eef08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eef0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1eef10:
    // 0x1eef10: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1eef10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1eef14: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1eef14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1eef18: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1eef18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1eef1c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1eef1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1eef20: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1eef20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1eef24: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1eef24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eef28: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1eef28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eef2c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1eef2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eef30: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1eef30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eef34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eef34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eef38: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x1eef38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1eef3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF3Cu;
        // 0x1eef40: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEF44u;
    // 0x1eef44: 0x0  nop
    ctx->pc = 0x1eef44u;
    // NOP
}
