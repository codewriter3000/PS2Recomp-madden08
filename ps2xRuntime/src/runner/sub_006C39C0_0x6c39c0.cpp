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

// Function: sub_006C39C0
// Address: 0x6c39c0 - 0x6c3d08
void sub_006C39C0_0x6c39c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C39C0_0x6c39c0");
#endif

    switch (ctx->pc) {
        case 0x6c3a28u: goto label_6c3a28;
        case 0x6c3a84u: goto label_6c3a84;
        case 0x6c3ab8u: goto label_6c3ab8;
        case 0x6c3ac8u: goto label_6c3ac8;
        case 0x6c3ae4u: goto label_6c3ae4;
        case 0x6c3b0cu: goto label_6c3b0c;
        case 0x6c3b20u: goto label_6c3b20;
        case 0x6c3b40u: goto label_6c3b40;
        case 0x6c3b64u: goto label_6c3b64;
        case 0x6c3b70u: goto label_6c3b70;
        case 0x6c3ba4u: goto label_6c3ba4;
        case 0x6c3bc0u: goto label_6c3bc0;
        case 0x6c3bf4u: goto label_6c3bf4;
        case 0x6c3c2cu: goto label_6c3c2c;
        case 0x6c3c48u: goto label_6c3c48;
        case 0x6c3c74u: goto label_6c3c74;
        case 0x6c3c84u: goto label_6c3c84;
        case 0x6c3cc0u: goto label_6c3cc0;
        case 0x6c3cd0u: goto label_6c3cd0;
        default: break;
    }

    ctx->pc = 0x6c39c0u;

    // 0x6c39c0: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x6c39c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x6c39c4: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x6c39c4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x6c39c8: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x6c39c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x6c39cc: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x6c39ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x6c39d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c39d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c39d4: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x6c39d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
    // 0x6c39d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c39d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c39dc: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x6c39dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
    // 0x6c39e0: 0x27b40180  addiu       $s4, $sp, 0x180
    ctx->pc = 0x6c39e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x6c39e4: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x6c39e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
    // 0x6c39e8: 0x27b50184  addiu       $s5, $sp, 0x184
    ctx->pc = 0x6c39e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x6c39ec: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x6c39ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x6c39f0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x6c39f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c39f4: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x6c39f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
    // 0x6c39f8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6c39f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c39fc: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x6c39fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
    // 0x6c3a00: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6c3a00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a04: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x6c3a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
    // 0x6c3a08: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x6c3a08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a0c: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x6c3a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x6c3a10: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6c3a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a14: 0xe7b40240  swc1        $f20, 0x240($sp)
    ctx->pc = 0x6c3a14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    // 0x6c3a18: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c3a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a1c: 0xafab0198  sw          $t3, 0x198($sp)
    ctx->pc = 0x6c3a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 11));
    // 0x6c3a20: 0xc1b0b24  jal         func_6C2C90
    ctx->pc = 0x6C3A20u;
    SET_GPR_U32(ctx, 31, 0x6C3A28u);
    ctx->pc = 0x6C3A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3A20u;
    // 0x6c3a24: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C90u, 0x6C3A20u, 0x6C3A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3A28u;
label_6c3a28:
    // 0x6c3a28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c3a28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6c3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6c3a30: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6C3A30u;
    {
        const bool branch_taken_0x6c3a30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3A30u;
        // 0x6c3a34: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3a30) {
            ctx->pc = 0x6C3A5Cu;
            goto label_6c3a5c;
        }
    }
    ctx->pc = 0x6C3A38u;
    // 0x6c3a38: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x6C3A38u;
    {
        const bool branch_taken_0x6c3a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C3A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3A38u;
        // 0x6c3a3c: 0x8fa70180  lw          $a3, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3a38) {
            ctx->pc = 0x6C3C50u;
            goto label_6c3c50;
        }
    }
    ctx->pc = 0x6C3A40u;
    // 0x6c3a40: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6c3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c3a44: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C3A44u;
    {
        const bool branch_taken_0x6c3a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3A44u;
        // 0x6c3a48: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3a44) {
            ctx->pc = 0x6C3A8Cu;
            goto label_6c3a8c;
        }
    }
    ctx->pc = 0x6C3A4Cu;
    // 0x6c3a4c: 0x50620027  beql        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6C3A4Cu;
    {
        const bool branch_taken_0x6c3a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c3a4c) {
            ctx->pc = 0x6C3A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C3A4Cu;
            // 0x6c3a50: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C3AECu;
            goto label_6c3aec;
        }
    }
    ctx->pc = 0x6C3A54u;
    // 0x6c3a54: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x6C3A54u;
    {
        const bool branch_taken_0x6c3a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3A54u;
        // 0x6c3a58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3a54) {
            ctx->pc = 0x6C3C54u;
            goto label_6c3c54;
        }
    }
    ctx->pc = 0x6C3A5Cu;
label_6c3a5c:
    // 0x6c3a5c: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x6c3a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6c3a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a64: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x6c3a64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x6c3a68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a6c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3a70: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3a70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3a74: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c3a78: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c3a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a7c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3A7Cu;
    SET_GPR_U32(ctx, 31, 0x6C3A84u);
    ctx->pc = 0x6C3A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3A7Cu;
    // 0x6c3a80: 0x2ef60008  sltiu       $s6, $s7, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3A7Cu, 0x6C3A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3A84u;
label_6c3a84:
    // 0x6c3a84: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x6C3A84u;
    {
        const bool branch_taken_0x6c3a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3A84u;
        // 0x6c3a88: 0x8fa40250  lw          $a0, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3a84) {
            ctx->pc = 0x6C3C78u;
            goto label_6c3c78;
        }
    }
    ctx->pc = 0x6C3A8Cu;
label_6c3a8c:
    // 0x6c3a8c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3a90: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3a90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3a94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c3a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3a98: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c3a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3a9c: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x6c3a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6c3aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3aa4: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x6c3aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x6c3aa8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3aa8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3aac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ab0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3AB0u;
    SET_GPR_U32(ctx, 31, 0x6C3AB8u);
    ctx->pc = 0x6C3AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3AB0u;
    // 0x6c3ab4: 0x2ef60008  sltiu       $s6, $s7, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3AB0u, 0x6C3AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3AB8u;
label_6c3ab8:
    // 0x6c3ab8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c3ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3abc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c3abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ac0: 0xc1b0b24  jal         func_6C2C90
    ctx->pc = 0x6C3AC0u;
    SET_GPR_U32(ctx, 31, 0x6C3AC8u);
    ctx->pc = 0x6C3AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3AC0u;
    // 0x6c3ac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C90u, 0x6C3AC0u, 0x6C3AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3AC8u;
label_6c3ac8:
    // 0x6c3ac8: 0x8fa70180  lw          $a3, 0x180($sp)
    ctx->pc = 0x6c3ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6c3acc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ad0: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x6c3ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x6c3ad4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3ad8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6c3ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3adc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3ADCu;
    SET_GPR_U32(ctx, 31, 0x6C3AE4u);
    ctx->pc = 0x6C3AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3ADCu;
    // 0x6c3ae0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3ADCu, 0x6C3AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3AE4u;
label_6c3ae4:
    // 0x6c3ae4: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x6C3AE4u;
    {
        const bool branch_taken_0x6c3ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3AE4u;
        // 0x6c3ae8: 0x8fa40250  lw          $a0, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3ae4) {
            ctx->pc = 0x6C3C78u;
            goto label_6c3c78;
        }
    }
    ctx->pc = 0x6C3AECu;
label_6c3aec:
    // 0x6c3aec: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x6c3aecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x6c3af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3af4: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3af8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3af8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3afc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c3b00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b04: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3B04u;
    SET_GPR_U32(ctx, 31, 0x6C3B0Cu);
    ctx->pc = 0x6C3B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3B04u;
    // 0x6c3b08: 0x2ef60008  sltiu       $s6, $s7, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3B04u, 0x6C3B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3B0Cu;
label_6c3b0c:
    // 0x6c3b0c: 0x27a70194  addiu       $a3, $sp, 0x194
    ctx->pc = 0x6c3b0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x6c3b10: 0x27a40188  addiu       $a0, $sp, 0x188
    ctx->pc = 0x6c3b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x6c3b14: 0x27a5018c  addiu       $a1, $sp, 0x18C
    ctx->pc = 0x6c3b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x6c3b18: 0xc1b0c76  jal         func_6C31D8
    ctx->pc = 0x6C3B18u;
    SET_GPR_U32(ctx, 31, 0x6C3B20u);
    ctx->pc = 0x6C3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3B18u;
    // 0x6c3b1c: 0x27a60190  addiu       $a2, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C31D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C31D8u, 0x6C3B18u, 0x6C3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3B20u;
label_6c3b20:
    // 0x6c3b20: 0x8fa20188  lw          $v0, 0x188($sp)
    ctx->pc = 0x6c3b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x6c3b24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c3b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b28: 0x8fa7018c  lw          $a3, 0x18C($sp)
    ctx->pc = 0x6c3b28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x6c3b2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c3b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b34: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x6c3b34u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6c3b38: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x6C3B38u;
    SET_GPR_U32(ctx, 31, 0x6C3B40u);
    ctx->pc = 0x6C3B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3B38u;
    // 0x6c3b3c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x6C3B38u, 0x6C3B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3B40u;
label_6c3b40:
    // 0x6c3b40: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x6c3b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6c3b44: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x6c3b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6c3b48: 0x8fa70194  lw          $a3, 0x194($sp)
    ctx->pc = 0x6c3b48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x6c3b4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b50: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6c3b50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6c3b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b58: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x6c3b58u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6c3b5c: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x6C3B5Cu;
    SET_GPR_U32(ctx, 31, 0x6C3B64u);
    ctx->pc = 0x6C3B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3B5Cu;
    // 0x6c3b60: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x6C3B5Cu, 0x6C3B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3B64u;
label_6c3b64:
    // 0x6c3b64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C3B64u;
    {
        const bool branch_taken_0x6c3b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3B64u;
        // 0x6c3b68: 0x8fb00188  lw          $s0, 0x188($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3b64) {
            ctx->pc = 0x6C3BA4u;
            goto label_6c3ba4;
        }
    }
    ctx->pc = 0x6C3B6Cu;
    // 0x6c3b6c: 0x0  nop
    ctx->pc = 0x6c3b6cu;
    // NOP
label_6c3b70:
    // 0x6c3b70: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c3b70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b74: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3b78: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3b78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3b7c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c3b80: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6c3b80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b84: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x6c3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6c3b88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6c3b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6c3b90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3b94: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6c3b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6c3b98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c3b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c3b9c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3B9Cu;
    SET_GPR_U32(ctx, 31, 0x6C3BA4u);
    ctx->pc = 0x6C3BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3B9Cu;
    // 0x6c3ba0: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3B9Cu, 0x6C3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3BA4u;
label_6c3ba4:
    // 0x6c3ba4: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x6c3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x6c3ba8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6c3ba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c3bac: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6C3BACu;
    {
        const bool branch_taken_0x6c3bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3BACu;
        // 0x6c3bb0: 0x8fa20188  lw          $v0, 0x188($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3bac) {
            ctx->pc = 0x6C3B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c3b70;
        }
    }
    ctx->pc = 0x6C3BB4u;
    // 0x6c3bb4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C3BB4u;
    {
        const bool branch_taken_0x6c3bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3BB4u;
        // 0x6c3bb8: 0x8fb00190  lw          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3bb4) {
            ctx->pc = 0x6C3BF4u;
            goto label_6c3bf4;
        }
    }
    ctx->pc = 0x6C3BBCu;
    // 0x6c3bbc: 0x0  nop
    ctx->pc = 0x6c3bbcu;
    // NOP
label_6c3bc0:
    // 0x6c3bc0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c3bc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3bc4: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3bc8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3bc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3bcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3bccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c3bd0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6c3bd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3bd4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x6c3bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6c3bd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3bdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6c3bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6c3be0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3be4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x6c3be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x6c3be8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c3be8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c3bec: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3BECu;
    SET_GPR_U32(ctx, 31, 0x6C3BF4u);
    ctx->pc = 0x6C3BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3BECu;
    // 0x6c3bf0: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3BECu, 0x6C3BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3BF4u;
label_6c3bf4:
    // 0x6c3bf4: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x6c3bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x6c3bf8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6c3bf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c3bfc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6C3BFCu;
    {
        const bool branch_taken_0x6c3bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C3C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3BFCu;
        // 0x6c3c00: 0x8fa20190  lw          $v0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3bfc) {
            ctx->pc = 0x6C3BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c3bc0;
        }
    }
    ctx->pc = 0x6C3C04u;
    // 0x6c3c04: 0x8fa7018c  lw          $a3, 0x18C($sp)
    ctx->pc = 0x6c3c04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x6c3c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c0c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3c0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3c10: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3c10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3c14: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c3c14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3c18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c1c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6c3c1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c20: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c3c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c24: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3C24u;
    SET_GPR_U32(ctx, 31, 0x6C3C2Cu);
    ctx->pc = 0x6C3C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3C24u;
    // 0x6c3c28: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3C24u, 0x6C3C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3C2Cu;
label_6c3c2c:
    // 0x6c3c2c: 0x8fa70194  lw          $a3, 0x194($sp)
    ctx->pc = 0x6c3c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x6c3c30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c3c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c3c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3c3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3c40: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3C40u;
    SET_GPR_U32(ctx, 31, 0x6C3C48u);
    ctx->pc = 0x6C3C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3C40u;
    // 0x6c3c44: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3C40u, 0x6C3C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3C48u;
label_6c3c48:
    // 0x6c3c48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6C3C48u;
    {
        const bool branch_taken_0x6c3c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3C48u;
        // 0x6c3c4c: 0x8fa40250  lw          $a0, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3c48) {
            ctx->pc = 0x6C3C78u;
            goto label_6c3c78;
        }
    }
    ctx->pc = 0x6C3C50u;
label_6c3c50:
    // 0x6c3c50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c3c54:
    // 0x6c3c54: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x6c3c54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x6c3c58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c5c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3c60: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3c60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3c64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c3c68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c3c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c6c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3C6Cu;
    SET_GPR_U32(ctx, 31, 0x6C3C74u);
    ctx->pc = 0x6C3C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3C6Cu;
    // 0x6c3c70: 0x2ef60008  sltiu       $s6, $s7, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3C6Cu, 0x6C3C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3C74u;
label_6c3c74:
    // 0x6c3c74: 0x8fa40250  lw          $a0, 0x250($sp)
    ctx->pc = 0x6c3c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
label_6c3c78:
    // 0x6c3c78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c3c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3c7c: 0xc150e0e  jal         func_543838
    ctx->pc = 0x6C3C7Cu;
    SET_GPR_U32(ctx, 31, 0x6C3C84u);
    ctx->pc = 0x6C3C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3C7Cu;
    // 0x6c3c80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543838u, 0x6C3C7Cu, 0x6C3C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3C84u;
label_6c3c84:
    // 0x6c3c84: 0x8fa30198  lw          $v1, 0x198($sp)
    ctx->pc = 0x6c3c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x6c3c88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6c3c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c3c8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c3c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c3c90: 0x12c0000f  beqz        $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x6C3C90u;
    {
        const bool branch_taken_0x6c3c90 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3C90u;
        // 0x6c3c94: 0x43280b  movn        $a1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3c90) {
            ctx->pc = 0x6C3CD0u;
            goto label_6c3cd0;
        }
    }
    ctx->pc = 0x6C3C98u;
    // 0x6c3c98: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c3c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c3c9c: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x6c3c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x6c3ca0: 0x24426270  addiu       $v0, $v0, 0x6270
    ctx->pc = 0x6c3ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25200));
    // 0x6c3ca4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c3ca8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c3ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c3cac: 0x800008  jr          $a0
    ctx->pc = 0x6C3CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C3CB4u: goto label_6c3cb4;
            case 0x6C3CC8u: goto label_6c3cc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3CACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C3CB4u;
label_6c3cb4:
    // 0x6c3cb4: 0x8fa40250  lw          $a0, 0x250($sp)
    ctx->pc = 0x6c3cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6c3cb8: 0xc150e06  jal         func_543818
    ctx->pc = 0x6C3CB8u;
    SET_GPR_U32(ctx, 31, 0x6C3CC0u);
    ctx->pc = 0x6C3CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3CB8u;
    // 0x6c3cbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543818u, 0x6C3CB8u, 0x6C3CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3CC0u;
label_6c3cc0:
    // 0x6c3cc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C3CC0u;
    {
        const bool branch_taken_0x6c3cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3CC0u;
        // 0x6c3cc4: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3cc0) {
            ctx->pc = 0x6C3CD4u;
            goto label_6c3cd4;
        }
    }
    ctx->pc = 0x6C3CC8u;
label_6c3cc8:
    // 0x6c3cc8: 0xc150e06  jal         func_543818
    ctx->pc = 0x6C3CC8u;
    SET_GPR_U32(ctx, 31, 0x6C3CD0u);
    ctx->pc = 0x6C3CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3CC8u;
    // 0x6c3ccc: 0x8fa40250  lw          $a0, 0x250($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543818u, 0x6C3CC8u, 0x6C3CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3CD0u;
label_6c3cd0:
    // 0x6c3cd0: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x6c3cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_6c3cd4:
    // 0x6c3cd4: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x6c3cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x6c3cd8: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x6c3cd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x6c3cdc: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x6c3cdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x6c3ce0: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x6c3ce0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x6c3ce4: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x6c3ce4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x6c3ce8: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x6c3ce8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x6c3cec: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x6c3cecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x6c3cf0: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x6c3cf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6c3cf4: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x6c3cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6c3cf8: 0xc7b40240  lwc1        $f20, 0x240($sp)
    ctx->pc = 0x6c3cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c3cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C3D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3CFCu;
        // 0x6c3d00: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C3D04u;
    // 0x6c3d04: 0x0  nop
    ctx->pc = 0x6c3d04u;
    // NOP
}
