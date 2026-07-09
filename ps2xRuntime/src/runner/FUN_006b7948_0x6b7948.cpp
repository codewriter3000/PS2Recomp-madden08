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

// Function: FUN_006b7948
// Address: 0x6b7948 - 0x6b7b18
void FUN_006b7948_0x6b7948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7948_0x6b7948");
#endif

    switch (ctx->pc) {
        case 0x6b7978u: goto label_6b7978;
        case 0x6b79acu: goto label_6b79ac;
        case 0x6b79ccu: goto label_6b79cc;
        case 0x6b79e0u: goto label_6b79e0;
        case 0x6b79f0u: goto label_6b79f0;
        case 0x6b7a34u: goto label_6b7a34;
        case 0x6b7a74u: goto label_6b7a74;
        case 0x6b7ab4u: goto label_6b7ab4;
        case 0x6b7afcu: goto label_6b7afc;
        default: break;
    }

    ctx->pc = 0x6b7948u;

    // 0x6b7948: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b7948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b794c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b794cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7950: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6b7950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6b7954: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6b7954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6b7958: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6b7958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b795c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b7960: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b7960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7964: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b7964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b7968: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6b7968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6b796c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b796cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b7970: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B7970u;
    SET_GPR_U32(ctx, 31, 0x6B7978u);
    ctx->pc = 0x6B7974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7970u;
    // 0x6b7974: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B7970u, 0x6B7978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7978u;
label_6b7978:
    // 0x6b7978: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6b7978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6b797c: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b797cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7980: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b7980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b7984: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b7984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b7988: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6b7988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6b798c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6b798cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b7990: 0x3c08008e  lui         $t0, 0x8E
    ctx->pc = 0x6b7990u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)142 << 16));
    // 0x6b7994: 0x24a54760  addiu       $a1, $a1, 0x4760
    ctx->pc = 0x6b7994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18272));
    // 0x6b7998: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x6b7998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6b799c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6b799cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b79a0: 0x250847a0  addiu       $t0, $t0, 0x47A0
    ctx->pc = 0x6b79a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 18336));
    // 0x6b79a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B79A4u;
    SET_GPR_U32(ctx, 31, 0x6B79ACu);
    ctx->pc = 0x6B79A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B79A4u;
    // 0x6b79a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B79A4u, 0x6B79ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B79ACu;
label_6b79ac:
    // 0x6b79ac: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b79acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b79b0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b79b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b79b4: 0x24a54fc0  addiu       $a1, $a1, 0x4FC0
    ctx->pc = 0x6b79b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20416));
    // 0x6b79b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b79b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b79bc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6b79bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b79c0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b79c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b79c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B79C4u;
    SET_GPR_U32(ctx, 31, 0x6B79CCu);
    ctx->pc = 0x6B79C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B79C4u;
    // 0x6b79c8: 0x8c660014  lw          $a2, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B79C4u, 0x6B79CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B79CCu;
label_6b79cc:
    // 0x6b79cc: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6B79CCu;
    {
        const bool branch_taken_0x6b79cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B79D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B79CCu;
        // 0x6b79d0: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b79cc) {
            ctx->pc = 0x6B7AE8u;
            goto label_6b7ae8;
        }
    }
    ctx->pc = 0x6B79D4u;
    // 0x6b79d4: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x6b79d4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x6b79d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b79d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b79dc: 0x0  nop
    ctx->pc = 0x6b79dcu;
    // NOP
label_6b79e0:
    // 0x6b79e0: 0x266548f8  addiu       $a1, $s3, 0x48F8
    ctx->pc = 0x6b79e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18680));
    // 0x6b79e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6b79e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b79e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B79E8u;
    SET_GPR_U32(ctx, 31, 0x6B79F0u);
    ctx->pc = 0x6B79ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B79E8u;
    // 0x6b79ec: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B79E8u, 0x6B79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B79F0u;
label_6b79f0:
    // 0x6b79f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6b79f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b79f4: 0x1620003c  bnez        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x6B79F4u;
    {
        const bool branch_taken_0x6b79f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B79F4u;
        // 0x6b79f8: 0x8f82b908  lw          $v0, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b79f4) {
            ctx->pc = 0x6B7AE8u;
            goto label_6b7ae8;
        }
    }
    ctx->pc = 0x6B79FCu;
    // 0x6b79fc: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x6b79fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6b7a00: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x6b7a00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6b7a04: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b7a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b7a08: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b7a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b7a0c: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6b7a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7a10: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b7a10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b7a14: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6b7a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b7a18: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7a18u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7a1c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7a1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7a20: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b7a20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b7a24: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b7a24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b7a28: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7a28u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7a2c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7A2Cu;
    SET_GPR_U32(ctx, 31, 0x6B7A34u);
    ctx->pc = 0x6B7A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7A2Cu;
    // 0x6b7a30: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7A2Cu, 0x6B7A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7A34u;
label_6b7a34:
    // 0x6b7a34: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7a38: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6b7a38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7a3c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6b7a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b7a40: 0x15020027  bne         $t0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6B7A40u;
    {
        const bool branch_taken_0x6b7a40 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B7A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7A40u;
        // 0x6b7a44: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7a40) {
            ctx->pc = 0x6B7AE0u;
            goto label_6b7ae0;
        }
    }
    ctx->pc = 0x6B7A48u;
    // 0x6b7a48: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6b7a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7a4c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6b7a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b7a50: 0x3c064d46  lui         $a2, 0x4D46
    ctx->pc = 0x6b7a50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19782 << 16));
    // 0x6b7a54: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6b7a54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7a58: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7a58u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7a5c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7a5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7a60: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b7a60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b7a64: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6b7a64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6b7a68: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7a68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7a6c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7A6Cu;
    SET_GPR_U32(ctx, 31, 0x6B7A74u);
    ctx->pc = 0x6B7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7A6Cu;
    // 0x6b7a70: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7A6Cu, 0x6B7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7A74u;
label_6b7a74:
    // 0x6b7a74: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6b7a74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7a78: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6b7a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b7a7c: 0x11020018  beq         $t0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6B7A7Cu;
    {
        const bool branch_taken_0x6b7a7c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B7A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7A7Cu;
        // 0x6b7a80: 0x8f82b908  lw          $v0, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7a7c) {
            ctx->pc = 0x6B7AE0u;
            goto label_6b7ae0;
        }
    }
    ctx->pc = 0x6B7A84u;
    // 0x6b7a84: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6b7a84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6b7a88: 0x3c065059  lui         $a2, 0x5059
    ctx->pc = 0x6b7a88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20569 << 16));
    // 0x6b7a8c: 0x3c074d46  lui         $a3, 0x4D46
    ctx->pc = 0x6b7a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19782 << 16));
    // 0x6b7a90: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b7a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b7a94: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b7a94u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7a98: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6b7a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b7a9c: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b7a9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b7aa0: 0x34c65446  ori         $a2, $a2, 0x5446
    ctx->pc = 0x6b7aa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    // 0x6b7aa4: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6b7aa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6b7aa8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7aa8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7aac: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7AACu;
    SET_GPR_U32(ctx, 31, 0x6B7AB4u);
    ctx->pc = 0x6B7AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7AACu;
    // 0x6b7ab0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7AACu, 0x6B7AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7AB4u;
label_6b7ab4:
    // 0x6b7ab4: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b7ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7ab8: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x6b7ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6b7abc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B7ABCu;
    {
        const bool branch_taken_0x6b7abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7ABCu;
        // 0x6b7ac0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7abc) {
            ctx->pc = 0x6B7AE0u;
            goto label_6b7ae0;
        }
    }
    ctx->pc = 0x6B7AC4u;
    // 0x6b7ac4: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x6b7ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x6b7ac8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b7ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b7acc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6b7accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6b7ad0: 0xac440024  sw          $a0, 0x24($v0)
    ctx->pc = 0x6b7ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 4));
    // 0x6b7ad4: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x6b7ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x6b7ad8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6b7ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6b7adc: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x6b7adcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
label_6b7ae0:
    // 0x6b7ae0: 0x1220ffbf  beqz        $s1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x6B7AE0u;
    {
        const bool branch_taken_0x6b7ae0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7AE0u;
        // 0x6b7ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7ae0) {
            ctx->pc = 0x6B79E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b79e0;
        }
    }
    ctx->pc = 0x6B7AE8u;
label_6b7ae8:
    // 0x6b7ae8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6b7ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7aec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B7AECu;
    {
        const bool branch_taken_0x6b7aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7AECu;
        // 0x6b7af0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7aec) {
            ctx->pc = 0x6B7B00u;
            goto label_6b7b00;
        }
    }
    ctx->pc = 0x6B7AF4u;
    // 0x6b7af4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6B7AF4u;
    SET_GPR_U32(ctx, 31, 0x6B7AFCu);
    ctx->pc = 0x6B7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7AF4u;
    // 0x6b7af8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6B7AF4u, 0x6B7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7AFCu;
label_6b7afc:
    // 0x6b7afc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b7afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6b7b00:
    // 0x6b7b00: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b7b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b7b04: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6b7b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b7b08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6b7b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b7b0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b7b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b7b10: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7B10u;
        // 0x6b7b14: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7B18u;
}
