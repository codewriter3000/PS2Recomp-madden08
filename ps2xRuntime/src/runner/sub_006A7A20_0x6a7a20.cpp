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

// Function: sub_006A7A20
// Address: 0x6a7a20 - 0x6a7c30
void sub_006A7A20_0x6a7a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7A20_0x6a7a20");
#endif

    switch (ctx->pc) {
        case 0x6a7a60u: goto label_6a7a60;
        case 0x6a7a6cu: goto label_6a7a6c;
        case 0x6a7a98u: goto label_6a7a98;
        case 0x6a7aa8u: goto label_6a7aa8;
        case 0x6a7adcu: goto label_6a7adc;
        case 0x6a7afcu: goto label_6a7afc;
        case 0x6a7b30u: goto label_6a7b30;
        case 0x6a7b44u: goto label_6a7b44;
        case 0x6a7b78u: goto label_6a7b78;
        case 0x6a7bd8u: goto label_6a7bd8;
        case 0x6a7bf4u: goto label_6a7bf4;
        case 0x6a7c00u: goto label_6a7c00;
        default: break;
    }

    ctx->pc = 0x6a7a20u;

    // 0x6a7a20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6a7a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6a7a24: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6a7a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6a7a28: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6a7a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6a7a2c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6a7a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6a7a30: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6a7a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6a7a34: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6a7a34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7a38: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6a7a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6a7a3c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6a7a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6a7a40: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6a7a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6a7a44: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6a7a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6a7a48: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6a7a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6a7a4c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6a7a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6a7a50: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6a7a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6a7a54: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6a7a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6a7a58: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6A7A58u;
    SET_GPR_U32(ctx, 31, 0x6A7A60u);
    ctx->pc = 0x6A7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7A58u;
    // 0x6a7a5c: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6A7A58u, 0x6A7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7A60u;
label_6a7a60:
    // 0x6a7a60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a7a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7a64: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6A7A64u;
    SET_GPR_U32(ctx, 31, 0x6A7A6Cu);
    ctx->pc = 0x6A7A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7A64u;
    // 0x6a7a68: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6A7A64u, 0x6A7A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7A6Cu;
label_6a7a6c:
    // 0x6a7a6c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A7A6Cu;
    {
        const bool branch_taken_0x6a7a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7A6Cu;
        // 0x6a7a70: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7a6c) {
            ctx->pc = 0x6A7A9Cu;
            goto label_6a7a9c;
        }
    }
    ctx->pc = 0x6A7A74u;
    // 0x6a7a74: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a7a74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a7a78: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x6a7a78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a7a7c: 0x8f87b540  lw          $a3, -0x4AC0($gp)
    ctx->pc = 0x6a7a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948160)));
    // 0x6a7a80: 0x24a515b0  addiu       $a1, $a1, 0x15B0
    ctx->pc = 0x6a7a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5552));
    // 0x6a7a84: 0x8f88b534  lw          $t0, -0x4ACC($gp)
    ctx->pc = 0x6a7a84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948148)));
    // 0x6a7a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a7a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7a8c: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x6a7a8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6a7a90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7A90u;
    SET_GPR_U32(ctx, 31, 0x6A7A98u);
    ctx->pc = 0x6A7A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7A90u;
    // 0x6a7a94: 0x240a0012  addiu       $t2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7A90u, 0x6A7A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7A98u;
label_6a7a98:
    // 0x6a7a98: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x6a7a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_6a7a9c:
    // 0x6a7a9c: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x6a7a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x6a7aa0: 0xc19945a  jal         func_665168
    ctx->pc = 0x6A7AA0u;
    SET_GPR_U32(ctx, 31, 0x6A7AA8u);
    ctx->pc = 0x6A7AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7AA0u;
    // 0x6a7aa4: 0x34a54749  ori         $a1, $a1, 0x4749 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18249);
    ctx->in_delay_slot = false;
    ctx->pc = 0x665168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665168u, 0x6A7AA0u, 0x6A7AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7AA8u;
label_6a7aa8:
    // 0x6a7aa8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a7aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a7aac: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6a7aacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a7ab0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a7ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a7ab4: 0x8f88b544  lw          $t0, -0x4ABC($gp)
    ctx->pc = 0x6a7ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948164)));
    // 0x6a7ab8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a7ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a7abc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6a7abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6a7ac0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6a7ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6a7ac4: 0x24a51578  addiu       $a1, $a1, 0x1578
    ctx->pc = 0x6a7ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5496));
    // 0x6a7ac8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a7ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a7acc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a7accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7ad0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6a7ad0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6a7ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7AD4u;
    SET_GPR_U32(ctx, 31, 0x6A7ADCu);
    ctx->pc = 0x6A7AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7AD4u;
    // 0x6a7ad8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7AD4u, 0x6A7ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7ADCu;
label_6a7adc:
    // 0x6a7adc: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x6a7adcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7ae0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6a7ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a7ae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a7ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7ae8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6a7ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7aec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6a7aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6a7af0: 0x642018  mult        $a0, $v1, $a0
    ctx->pc = 0x6a7af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6a7af4: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6A7AF4u;
    SET_GPR_U32(ctx, 31, 0x6A7AFCu);
    ctx->pc = 0x6A7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7AF4u;
    // 0x6a7af8: 0xaf83b550  sw          $v1, -0x4AB0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948176), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6A7AF4u, 0x6A7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7AFCu;
label_6a7afc:
    // 0x6a7afc: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6A7AFCu;
    {
        const bool branch_taken_0x6a7afc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7AFCu;
        // 0x6a7b00: 0xaf82b54c  sw          $v0, -0x4AB4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7afc) {
            ctx->pc = 0x6A7BC4u;
            goto label_6a7bc4;
        }
    }
    ctx->pc = 0x6A7B04u;
    // 0x6a7b04: 0x8f82b550  lw          $v0, -0x4AB0($gp)
    ctx->pc = 0x6a7b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a7b08: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x6a7b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a7b0c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6A7B0Cu;
    {
        const bool branch_taken_0x6a7b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7B0Cu;
        // 0x6a7b10: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7b0c) {
            ctx->pc = 0x6A7BC8u;
            goto label_6a7bc8;
        }
    }
    ctx->pc = 0x6A7B14u;
    // 0x6a7b14: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x6a7b14u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
    // 0x6a7b18: 0x27b20028  addiu       $s2, $sp, 0x28
    ctx->pc = 0x6a7b18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6a7b1c: 0x3c16008e  lui         $s6, 0x8E
    ctx->pc = 0x6a7b1cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)142 << 16));
    // 0x6a7b20: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6a7b20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a7b24: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x6a7b24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a7b28: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x6a7b28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a7b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a7b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a7b30:
    // 0x6a7b30: 0x26e51600  addiu       $a1, $s7, 0x1600
    ctx->pc = 0x6a7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 5632));
    // 0x6a7b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a7b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7b38: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6a7b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7B3Cu;
    SET_GPR_U32(ctx, 31, 0x6A7B44u);
    ctx->pc = 0x6A7B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7B3Cu;
    // 0x6a7b40: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7B3Cu, 0x6A7B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7B44u;
label_6a7b44:
    // 0x6a7b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a7b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7b48: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6A7B48u;
    {
        const bool branch_taken_0x6a7b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7B48u;
        // 0x6a7b4c: 0x8f82b54c  lw          $v0, -0x4AB4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7b48) {
            ctx->pc = 0x6A7BC4u;
            goto label_6a7bc4;
        }
    }
    ctx->pc = 0x6A7B50u;
    // 0x6a7b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a7b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7b54: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x6a7b54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6a7b58: 0x26c51630  addiu       $a1, $s6, 0x1630
    ctx->pc = 0x6a7b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 5680));
    // 0x6a7b5c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6a7b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a7b60: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6a7b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a7b64: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x6a7b64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x6a7b68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6a7b68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7b6c: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x6a7b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6a7b70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A7B70u;
    SET_GPR_U32(ctx, 31, 0x6A7B78u);
    ctx->pc = 0x6A7B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7B70u;
    // 0x6a7b74: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A7B70u, 0x6A7B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7B78u;
label_6a7b78:
    // 0x6a7b78: 0x83a20020  lb          $v0, 0x20($sp)
    ctx->pc = 0x6a7b78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a7b7c: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A7B7Cu;
    {
        const bool branch_taken_0x6a7b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x6A7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7B7Cu;
        // 0x6a7b80: 0x8fa30028  lw          $v1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7b7c) {
            ctx->pc = 0x6A7B94u;
            goto label_6a7b94;
        }
    }
    ctx->pc = 0x6A7B84u;
    // 0x6a7b84: 0x8f82b54c  lw          $v0, -0x4AB4($gp)
    ctx->pc = 0x6a7b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a7b88: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6a7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a7b8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A7B8Cu;
    {
        const bool branch_taken_0x6a7b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7B8Cu;
        // 0x6a7b90: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7b8c) {
            ctx->pc = 0x6A7BA8u;
            goto label_6a7ba8;
        }
    }
    ctx->pc = 0x6A7B94u;
label_6a7b94:
    // 0x6a7b94: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A7B94u;
    {
        const bool branch_taken_0x6a7b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a7b94) {
            ctx->pc = 0x6A7B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A7B94u;
            // 0x6a7b98: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A7BACu;
            goto label_6a7bac;
        }
    }
    ctx->pc = 0x6A7B9Cu;
    // 0x6a7b9c: 0x8f82b54c  lw          $v0, -0x4AB4($gp)
    ctx->pc = 0x6a7b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948172)));
    // 0x6a7ba0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6a7ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a7ba4: 0xac540008  sw          $s4, 0x8($v0)
    ctx->pc = 0x6a7ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 20));
label_6a7ba8:
    // 0x6a7ba8: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x6a7ba8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_6a7bac:
    // 0x6a7bac: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A7BACu;
    {
        const bool branch_taken_0x6a7bac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7BACu;
        // 0x6a7bb0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7bac) {
            ctx->pc = 0x6A7BC4u;
            goto label_6a7bc4;
        }
    }
    ctx->pc = 0x6A7BB4u;
    // 0x6a7bb4: 0x8f82b550  lw          $v0, -0x4AB0($gp)
    ctx->pc = 0x6a7bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948176)));
    // 0x6a7bb8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x6a7bb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a7bbc: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x6A7BBCu;
    {
        const bool branch_taken_0x6a7bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A7BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7BBCu;
        // 0x6a7bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7bbc) {
            ctx->pc = 0x6A7B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a7b30;
        }
    }
    ctx->pc = 0x6A7BC4u;
label_6a7bc4:
    // 0x6a7bc4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a7bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6a7bc8:
    // 0x6a7bc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A7BC8u;
    {
        const bool branch_taken_0x6a7bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a7bc8) {
            ctx->pc = 0x6A7BD8u;
            goto label_6a7bd8;
        }
    }
    ctx->pc = 0x6A7BD0u;
    // 0x6a7bd0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6A7BD0u;
    SET_GPR_U32(ctx, 31, 0x6A7BD8u);
    ctx->pc = 0x6A7BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7BD0u;
    // 0x6a7bd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6A7BD0u, 0x6A7BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7BD8u;
label_6a7bd8:
    // 0x6a7bd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a7bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a7bdc: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x6a7bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a7be0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a7be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a7be4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A7BE4u;
    {
        const bool branch_taken_0x6a7be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7BE4u;
        // 0x6a7be8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a7be4) {
            ctx->pc = 0x6A7C04u;
            goto label_6a7c04;
        }
    }
    ctx->pc = 0x6A7BECu;
    // 0x6a7bec: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6A7BECu;
    SET_GPR_U32(ctx, 31, 0x6A7BF4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6A7BECu, 0x6A7BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7BF4u;
label_6a7bf4:
    // 0x6a7bf4: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x6a7bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6a7bf8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6A7BF8u;
    SET_GPR_U32(ctx, 31, 0x6A7C00u);
    ctx->pc = 0x6A7BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7BF8u;
    // 0x6a7bfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6A7BF8u, 0x6A7C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7C00u;
label_6a7c00:
    // 0x6a7c00: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6a7c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_6a7c04:
    // 0x6a7c04: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6a7c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a7c08: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6a7c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a7c0c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6a7c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a7c10: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6a7c10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a7c14: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6a7c14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a7c18: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6a7c18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a7c1c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6a7c1cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a7c20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6a7c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a7c24: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7C24u;
        // 0x6a7c28: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7C2Cu;
    // 0x6a7c2c: 0x0  nop
    ctx->pc = 0x6a7c2cu;
    // NOP
}
