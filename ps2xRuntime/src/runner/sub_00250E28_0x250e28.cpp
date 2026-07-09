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

// Function: sub_00250E28
// Address: 0x250e28 - 0x251180
void sub_00250E28_0x250e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250E28_0x250e28");
#endif

    switch (ctx->pc) {
        case 0x250e84u: goto label_250e84;
        case 0x250e90u: goto label_250e90;
        case 0x250e98u: goto label_250e98;
        case 0x250ed0u: goto label_250ed0;
        case 0x250ef4u: goto label_250ef4;
        case 0x250f08u: goto label_250f08;
        case 0x250f34u: goto label_250f34;
        case 0x250f3cu: goto label_250f3c;
        case 0x250fd8u: goto label_250fd8;
        case 0x250fecu: goto label_250fec;
        case 0x251010u: goto label_251010;
        case 0x251030u: goto label_251030;
        case 0x251068u: goto label_251068;
        case 0x251084u: goto label_251084;
        case 0x2510b4u: goto label_2510b4;
        case 0x2510dcu: goto label_2510dc;
        case 0x2510f4u: goto label_2510f4;
        case 0x251114u: goto label_251114;
        case 0x251128u: goto label_251128;
        case 0x251138u: goto label_251138;
        case 0x251150u: goto label_251150;
        default: break;
    }

    ctx->pc = 0x250e28u;

    // 0x250e28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x250e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x250e2c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x250e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x250e30: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x250e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x250e34: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x250e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x250e38: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x250e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x250e3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x250e3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e40: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x250e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x250e44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x250e44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e48: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x250e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x250e4c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x250e4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e50: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x250e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x250e54: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x250e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x250e58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x250e58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250e5c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x250e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x250e60: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x250e60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e64: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x250e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x250e68: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x250e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x250e6c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x250e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x250e70: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x250e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x250e74: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x250e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x250e78: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x250e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x250e7c: 0xc0940b2  jal         func_2502C8
    ctx->pc = 0x250E7Cu;
    SET_GPR_U32(ctx, 31, 0x250E84u);
    ctx->pc = 0x250E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E7Cu;
    // 0x250e80: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502C8u, 0x250E7Cu, 0x250E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E84u;
label_250e84:
    // 0x250e84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x250e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250e88: 0xc09430e  jal         func_250C38
    ctx->pc = 0x250E88u;
    SET_GPR_U32(ctx, 31, 0x250E90u);
    ctx->pc = 0x250E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E88u;
    // 0x250e8c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250C38u, 0x250E88u, 0x250E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E90u;
label_250e90:
    // 0x250e90: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x250E90u;
    SET_GPR_U32(ctx, 31, 0x250E98u);
    ctx->pc = 0x250E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250E90u;
    // 0x250e94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x250E90u, 0x250E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E98u;
label_250e98:
    // 0x250e98: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x250E98u;
    {
        const bool branch_taken_0x250e98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x250E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E98u;
        // 0x250e9c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250e98) {
            ctx->pc = 0x250F10u;
            goto label_250f10;
        }
    }
    ctx->pc = 0x250EA0u;
    // 0x250ea0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x250ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x250ea4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x250ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x250ea8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x250ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x250eac: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250eb0: 0x24a52e00  addiu       $a1, $a1, 0x2E00
    ctx->pc = 0x250eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11776));
    // 0x250eb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250eb8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x250eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x250ebc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ec0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x250ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x250ec4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x250ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x250ec8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250EC8u;
    SET_GPR_U32(ctx, 31, 0x250ED0u);
    ctx->pc = 0x250ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250EC8u;
    // 0x250ecc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250EC8u, 0x250ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250ED0u;
label_250ed0:
    // 0x250ed0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ed8: 0x24a52e78  addiu       $a1, $a1, 0x2E78
    ctx->pc = 0x250ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11896));
    // 0x250edc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ee0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x250ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250ee4: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x250ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x250ee8: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x250ee8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x250eec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250EECu;
    SET_GPR_U32(ctx, 31, 0x250EF4u);
    ctx->pc = 0x250EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250EECu;
    // 0x250ef0: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250EECu, 0x250EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250EF4u;
label_250ef4:
    // 0x250ef4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250ef8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x250EF8u;
    {
        const bool branch_taken_0x250ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x250ef8) {
            ctx->pc = 0x250F34u;
            goto label_250f34;
        }
    }
    ctx->pc = 0x250F00u;
    // 0x250f00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x250F00u;
    SET_GPR_U32(ctx, 31, 0x250F08u);
    ctx->pc = 0x250F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250F00u;
    // 0x250f04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x250F00u, 0x250F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250F08u;
label_250f08:
    // 0x250f08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x250F08u;
    {
        const bool branch_taken_0x250f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x250f08) {
            ctx->pc = 0x250F34u;
            goto label_250f34;
        }
    }
    ctx->pc = 0x250F10u;
label_250f10:
    // 0x250f10: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x250f10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x250f14: 0x24a52ed0  addiu       $a1, $a1, 0x2ED0
    ctx->pc = 0x250f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11984));
    // 0x250f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f1c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x250f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250f20: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x250f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x250f24: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x250f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x250f28: 0x240a001f  addiu       $t2, $zero, 0x1F
    ctx->pc = 0x250f28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x250f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250F2Cu;
    SET_GPR_U32(ctx, 31, 0x250F34u);
    ctx->pc = 0x250F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250F2Cu;
    // 0x250f30: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250F2Cu, 0x250F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250F34u;
label_250f34:
    // 0x250f34: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x250F34u;
    SET_GPR_U32(ctx, 31, 0x250F3Cu);
    ctx->pc = 0x250F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250F34u;
    // 0x250f38: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x250F34u, 0x250F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250F3Cu;
label_250f3c:
    // 0x250f3c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x250f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250f40: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x250f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x250f44: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x250F44u;
    {
        const bool branch_taken_0x250f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x250F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F44u;
        // 0x250f48: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f44) {
            ctx->pc = 0x250F60u;
            goto label_250f60;
        }
    }
    ctx->pc = 0x250F4Cu;
    // 0x250f4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x250f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250f50: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x250f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x250f54: 0x1462007a  bne         $v1, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x250F54u;
    {
        const bool branch_taken_0x250f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x250F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F54u;
        // 0x250f58: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f54) {
            ctx->pc = 0x251140u;
            goto label_251140;
        }
    }
    ctx->pc = 0x250F5Cu;
    // 0x250f5c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x250f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_250f60:
    // 0x250f60: 0x2444ffe0  addiu       $a0, $v0, -0x20
    ctx->pc = 0x250f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x250f64: 0x2c83001f  sltiu       $v1, $a0, 0x1F
    ctx->pc = 0x250f64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x250f68: 0x1060005e  beqz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x250F68u;
    {
        const bool branch_taken_0x250f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F68u;
        // 0x250f6c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f68) {
            ctx->pc = 0x2510E4u;
            goto label_2510e4;
        }
    }
    ctx->pc = 0x250F70u;
    // 0x250f70: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x250f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x250f74: 0x24423020  addiu       $v0, $v0, 0x3020
    ctx->pc = 0x250f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12320));
    // 0x250f78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x250f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x250f7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x250f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x250f80: 0x800008  jr          $a0
    ctx->pc = 0x250F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x250F88u: goto label_250f88;
            case 0x250F90u: goto label_250f90;
            case 0x250FA0u: goto label_250fa0;
            case 0x250FACu: goto label_250fac;
            case 0x250FB4u: goto label_250fb4;
            case 0x250FBCu: goto label_250fbc;
            case 0x250FC4u: goto label_250fc4;
            case 0x250FE0u: goto label_250fe0;
            case 0x250FF4u: goto label_250ff4;
            case 0x25101Cu: goto label_25101c;
            case 0x251070u: goto label_251070;
            case 0x25108Cu: goto label_25108c;
            case 0x251094u: goto label_251094;
            case 0x2510A0u: goto label_2510a0;
            case 0x2510BCu: goto label_2510bc;
            case 0x2510C8u: goto label_2510c8;
            case 0x2510E4u: goto label_2510e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250F80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x250F88u;
label_250f88:
    // 0x250f88: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x250F88u;
    {
        const bool branch_taken_0x250f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F88u;
        // 0x250f8c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f88) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x250F90u;
label_250f90:
    // 0x250f90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x250f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x250f94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250f98: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x250F98u;
    {
        const bool branch_taken_0x250f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250F98u;
        // 0x250f9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250f98) {
            ctx->pc = 0x25107Cu;
            goto label_25107c;
        }
    }
    ctx->pc = 0x250FA0u;
label_250fa0:
    // 0x250fa0: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x250fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x250fa4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x250FA4u;
    {
        const bool branch_taken_0x250fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FA4u;
        // 0x250fa8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fa4) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x250FACu;
label_250fac:
    // 0x250fac: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x250FACu;
    {
        const bool branch_taken_0x250fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FACu;
        // 0x250fb0: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fac) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x250FB4u;
label_250fb4:
    // 0x250fb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x250FB4u;
    {
        const bool branch_taken_0x250fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FB4u;
        // 0x250fb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fb4) {
            ctx->pc = 0x250FC8u;
            goto label_250fc8;
        }
    }
    ctx->pc = 0x250FBCu;
label_250fbc:
    // 0x250fbc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x250FBCu;
    {
        const bool branch_taken_0x250fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FBCu;
        // 0x250fc0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fbc) {
            ctx->pc = 0x251074u;
            goto label_251074;
        }
    }
    ctx->pc = 0x250FC4u;
label_250fc4:
    // 0x250fc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x250fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_250fc8:
    // 0x250fc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x250fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250fd0: 0xc093ede  jal         func_24FB78
    ctx->pc = 0x250FD0u;
    SET_GPR_U32(ctx, 31, 0x250FD8u);
    ctx->pc = 0x250FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250FD0u;
    // 0x250fd4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FB78u, 0x250FD0u, 0x250FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250FD8u;
label_250fd8:
    // 0x250fd8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x250FD8u;
    {
        const bool branch_taken_0x250fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FD8u;
        // 0x250fdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fd8) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x250FE0u;
label_250fe0:
    // 0x250fe0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x250fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250fe4: 0xc103d42  jal         func_40F508
    ctx->pc = 0x250FE4u;
    SET_GPR_U32(ctx, 31, 0x250FECu);
    ctx->pc = 0x250FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250FE4u;
    // 0x250fe8: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F508u, 0x250FE4u, 0x250FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250FECu;
label_250fec:
    // 0x250fec: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x250FECu;
    {
        const bool branch_taken_0x250fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250FECu;
        // 0x250ff0: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250fec) {
            ctx->pc = 0x2510ECu;
            goto label_2510ec;
        }
    }
    ctx->pc = 0x250FF4u;
label_250ff4:
    // 0x250ff4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250ff8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x250ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250ffc: 0x24a52f50  addiu       $a1, $a1, 0x2F50
    ctx->pc = 0x250ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12112));
    // 0x251000: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x251000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251004: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x251004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251008: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x251008u;
    SET_GPR_U32(ctx, 31, 0x251010u);
    ctx->pc = 0x25100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251008u;
    // 0x25100c: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x251008u, 0x251010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251010u;
label_251010:
    // 0x251010: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x251010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251014: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x251014u;
    {
        const bool branch_taken_0x251014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251014u;
        // 0x251018: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251014) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x25101Cu;
label_25101c:
    // 0x25101c: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x25101cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x251020: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x251020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251024: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x251024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251028: 0xc0940dc  jal         func_250370
    ctx->pc = 0x251028u;
    SET_GPR_U32(ctx, 31, 0x251030u);
    ctx->pc = 0x25102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251028u;
    // 0x25102c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250370u, 0x251028u, 0x251030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251030u;
label_251030:
    // 0x251030: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x251030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251034: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x251034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251038: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x251038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25103c: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x25103Cu;
    {
        const bool branch_taken_0x25103c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x251040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25103Cu;
        // 0x251040: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25103c) {
            ctx->pc = 0x2510ECu;
            goto label_2510ec;
        }
    }
    ctx->pc = 0x251044u;
    // 0x251044: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x251044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x251048: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x251048u;
    {
        const bool branch_taken_0x251048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251048u;
        // 0x25104c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251048) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x251050u;
    // 0x251050: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x251050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251054: 0x24a52f68  addiu       $a1, $a1, 0x2F68
    ctx->pc = 0x251054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12136));
    // 0x251058: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x251058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25105c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25105cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251060: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x251060u;
    SET_GPR_U32(ctx, 31, 0x251068u);
    ctx->pc = 0x251064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251060u;
    // 0x251064: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x251060u, 0x251068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251068u;
label_251068:
    // 0x251068: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x251068u;
    {
        const bool branch_taken_0x251068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251068u;
        // 0x25106c: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251068) {
            ctx->pc = 0x2510ECu;
            goto label_2510ec;
        }
    }
    ctx->pc = 0x251070u;
label_251070:
    // 0x251070: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x251070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_251074:
    // 0x251074: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x251074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251078: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x251078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25107c:
    // 0x25107c: 0xc093ede  jal         func_24FB78
    ctx->pc = 0x25107Cu;
    SET_GPR_U32(ctx, 31, 0x251084u);
    ctx->pc = 0x251080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25107Cu;
    // 0x251080: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FB78u, 0x25107Cu, 0x251084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251084u;
label_251084:
    // 0x251084: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x251084u;
    {
        const bool branch_taken_0x251084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251084u;
        // 0x251088: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251084) {
            ctx->pc = 0x2510ECu;
            goto label_2510ec;
        }
    }
    ctx->pc = 0x25108Cu;
label_25108c:
    // 0x25108c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25108Cu;
    {
        const bool branch_taken_0x25108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25108Cu;
        // 0x251090: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25108c) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x251094u;
label_251094:
    // 0x251094: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x251094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x251098: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x251098u;
    {
        const bool branch_taken_0x251098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251098u;
        // 0x25109c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251098) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x2510A0u;
label_2510a0:
    // 0x2510a0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2510a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2510a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2510a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2510a8: 0x24a52f80  addiu       $a1, $a1, 0x2F80
    ctx->pc = 0x2510a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    // 0x2510ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2510ACu;
    SET_GPR_U32(ctx, 31, 0x2510B4u);
    ctx->pc = 0x2510B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2510ACu;
    // 0x2510b0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2510ACu, 0x2510B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2510B4u;
label_2510b4:
    // 0x2510b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2510B4u;
    {
        const bool branch_taken_0x2510b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2510B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510B4u;
        // 0x2510b8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2510b4) {
            ctx->pc = 0x2510E8u;
            goto label_2510e8;
        }
    }
    ctx->pc = 0x2510BCu;
label_2510bc:
    // 0x2510bc: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x2510bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2510c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2510C0u;
    {
        const bool branch_taken_0x2510c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2510C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510C0u;
        // 0x2510c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2510c0) {
            ctx->pc = 0x2510D0u;
            goto label_2510d0;
        }
    }
    ctx->pc = 0x2510C8u;
label_2510c8:
    // 0x2510c8: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x2510c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2510cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2510ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2510d0:
    // 0x2510d0: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x2510d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2510d4: 0xc096cd2  jal         func_25B348
    ctx->pc = 0x2510D4u;
    SET_GPR_U32(ctx, 31, 0x2510DCu);
    ctx->pc = 0x2510D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2510D4u;
    // 0x2510d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B348u, 0x2510D4u, 0x2510DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2510DCu;
label_2510dc:
    // 0x2510dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2510DCu;
    {
        const bool branch_taken_0x2510dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2510E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2510DCu;
        // 0x2510e0: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2510dc) {
            ctx->pc = 0x2510ECu;
            goto label_2510ec;
        }
    }
    ctx->pc = 0x2510E4u;
label_2510e4:
    // 0x2510e4: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2510e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2510e8:
    // 0x2510e8: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x2510e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_2510ec:
    // 0x2510ec: 0xc19e5c0  jal         func_679700
    ctx->pc = 0x2510ECu;
    SET_GPR_U32(ctx, 31, 0x2510F4u);
    ctx->pc = 0x2510F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2510ECu;
    // 0x2510f0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679700u, 0x2510ECu, 0x2510F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2510F4u;
label_2510f4:
    // 0x2510f4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2510f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2510f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2510f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2510fc: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x2510fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x251100: 0x24a52fc8  addiu       $a1, $a1, 0x2FC8
    ctx->pc = 0x251100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12232));
    // 0x251104: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x251104u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251108: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x251108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25110c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25110Cu;
    SET_GPR_U32(ctx, 31, 0x251114u);
    ctx->pc = 0x251110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25110Cu;
    // 0x251110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25110Cu, 0x251114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251114u;
label_251114:
    // 0x251114: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x251114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x251118: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x251118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x25111c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x25111cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x251120: 0xc088414  jal         func_221050
    ctx->pc = 0x251120u;
    SET_GPR_U32(ctx, 31, 0x251128u);
    ctx->pc = 0x251124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251120u;
    // 0x251124: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221050u, 0x251120u, 0x251128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251128u;
label_251128:
    // 0x251128: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x251128u;
    {
        const bool branch_taken_0x251128 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x25112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251128u;
        // 0x25112c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251128) {
            ctx->pc = 0x251158u;
            goto label_251158;
        }
    }
    ctx->pc = 0x251130u;
    // 0x251130: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x251130u;
    SET_GPR_U32(ctx, 31, 0x251138u);
    ctx->pc = 0x251134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251130u;
    // 0x251134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x251130u, 0x251138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251138u;
label_251138:
    // 0x251138: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x251138u;
    {
        const bool branch_taken_0x251138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251138u;
        // 0x25113c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251138) {
            ctx->pc = 0x251158u;
            goto label_251158;
        }
    }
    ctx->pc = 0x251140u;
label_251140:
    // 0x251140: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x251140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251144: 0x24a52798  addiu       $a1, $a1, 0x2798
    ctx->pc = 0x251144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10136));
    // 0x251148: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251148u;
    SET_GPR_U32(ctx, 31, 0x251150u);
    ctx->pc = 0x25114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251148u;
    // 0x25114c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251148u, 0x251150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251150u;
label_251150:
    // 0x251150: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x251150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x251154: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251154u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251158:
    // 0x251158: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x251158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25115c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x25115cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x251160: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x251160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x251164: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x251164u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x251168: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x251168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25116c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x25116cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x251170: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x251170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251174: 0x3e00008  jr          $ra
    ctx->pc = 0x251174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251174u;
        // 0x251178: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25117Cu;
    // 0x25117c: 0x0  nop
    ctx->pc = 0x25117cu;
    // NOP
}
