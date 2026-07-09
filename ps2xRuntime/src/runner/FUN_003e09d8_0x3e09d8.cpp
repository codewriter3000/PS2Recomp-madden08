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

// Function: FUN_003e09d8
// Address: 0x3e09d8 - 0x3e0b50
void FUN_003e09d8_0x3e09d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e09d8_0x3e09d8");
#endif

    switch (ctx->pc) {
        case 0x3e0a38u: goto label_3e0a38;
        case 0x3e0a50u: goto label_3e0a50;
        case 0x3e0a68u: goto label_3e0a68;
        case 0x3e0a78u: goto label_3e0a78;
        case 0x3e0a90u: goto label_3e0a90;
        case 0x3e0adcu: goto label_3e0adc;
        default: break;
    }

    ctx->pc = 0x3e09d8u;

    // 0x3e09d8: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x3e09d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x3e09dc: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x3e09dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x3e09e0: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x3e09e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x3e09e4: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3e09e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3e09e8: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x3e09e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x3e09ec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3e09ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e09f0: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x3e09f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x3e09f4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3e09f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e09f8: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x3e09f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x3e09fc: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3e09fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a00: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x3e0a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x3e0a04: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3e0a04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a08: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x3e0a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x3e0a0c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3e0a0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a10: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x3e0a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x3e0a14: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x3e0a14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e0a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a1c: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x3e0a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x3e0a20: 0xa3a00111  sb          $zero, 0x111($sp)
    ctx->pc = 0x3e0a20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 273), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0a24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e0a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a28: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3e0a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a2c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3e0a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a30: 0xc0f81ec  jal         func_3E07B0
    ctx->pc = 0x3E0A30u;
    SET_GPR_U32(ctx, 31, 0x3E0A38u);
    ctx->pc = 0x3E0A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0A30u;
    // 0x3e0a34: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E07B0u, 0x3E0A30u, 0x3E0A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0A38u;
label_3e0a38:
    // 0x3e0a38: 0x26104aa0  addiu       $s0, $s0, 0x4AA0
    ctx->pc = 0x3e0a38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19104));
    // 0x3e0a3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e0a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3e0a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a44: 0x133823  negu        $a3, $s3
    ctx->pc = 0x3e0a44u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x3e0a48: 0xc0f81ec  jal         func_3E07B0
    ctx->pc = 0x3E0A48u;
    SET_GPR_U32(ctx, 31, 0x3E0A50u);
    ctx->pc = 0x3E0A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0A48u;
    // 0x3e0a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E07B0u, 0x3E0A48u, 0x3E0A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0A50u;
label_3e0a50:
    // 0x3e0a50: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e0a50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e0a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e0a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0a58: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x3e0a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x3e0a5c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3e0a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e0a60: 0xc0f81ec  jal         func_3E07B0
    ctx->pc = 0x3E0A60u;
    SET_GPR_U32(ctx, 31, 0x3E0A68u);
    ctx->pc = 0x3E0A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0A60u;
    // 0x3e0a64: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E07B0u, 0x3E0A60u, 0x3E0A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0A68u;
label_3e0a68:
    // 0x3e0a68: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x3e0a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3e0a6c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x3E0A6Cu;
    {
        const bool branch_taken_0x3e0a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0A6Cu;
        // 0x3e0a70: 0x2411007f  addiu       $s1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0a6c) {
            ctx->pc = 0x3E0B18u;
            goto label_3e0b18;
        }
    }
    ctx->pc = 0x3E0A74u;
    // 0x3e0a74: 0x24100060  addiu       $s0, $zero, 0x60
    ctx->pc = 0x3e0a74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_3e0a78:
    // 0x3e0a78: 0x5680000a  bnel        $s4, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3E0A78u;
    {
        const bool branch_taken_0x3e0a78 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0a78) {
            ctx->pc = 0x3E0A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0A78u;
            // 0x3e0a7c: 0x92820000  lbu         $v0, 0x0($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0AA4u;
            goto label_3e0aa4;
        }
    }
    ctx->pc = 0x3E0A80u;
    // 0x3e0a80: 0x26e44aa0  addiu       $a0, $s7, 0x4AA0
    ctx->pc = 0x3e0a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 19104));
    // 0x3e0a84: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x3e0a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3e0a88: 0xc0f824e  jal         func_3E0938
    ctx->pc = 0x3E0A88u;
    SET_GPR_U32(ctx, 31, 0x3E0A90u);
    ctx->pc = 0x3E0A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0A88u;
    // 0x3e0a8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0938u, 0x3E0A88u, 0x3E0A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0A90u;
label_3e0a90:
    // 0x3e0a90: 0x93a20110  lbu         $v0, 0x110($sp)
    ctx->pc = 0x3e0a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e0a94: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3e0a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x3e0a98: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x3e0a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x3e0a9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E0A9Cu;
    {
        const bool branch_taken_0x3e0a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0A9Cu;
        // 0x3e0aa0: 0xa3a20110  sb          $v0, 0x110($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0a9c) {
            ctx->pc = 0x3E0AB4u;
            goto label_3e0ab4;
        }
    }
    ctx->pc = 0x3E0AA4u;
label_3e0aa4:
    // 0x3e0aa4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3e0aa4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x3e0aa8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e0aa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0aac: 0xa3a20110  sb          $v0, 0x110($sp)
    ctx->pc = 0x3e0aacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e0ab0: 0x3a00a  movz        $s4, $zero, $v1
    ctx->pc = 0x3e0ab0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_3e0ab4:
    // 0x3e0ab4: 0x93a20110  lbu         $v0, 0x110($sp)
    ctx->pc = 0x3e0ab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e0ab8: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x3e0ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x3e0abc: 0x2c42005f  sltiu       $v0, $v0, 0x5F
    ctx->pc = 0x3e0abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x3e0ac0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0AC0u;
    {
        const bool branch_taken_0x3e0ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e0ac0) {
            ctx->pc = 0x3E0AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0AC0u;
            // 0x3e0ac4: 0xa3b10110  sb          $s1, 0x110($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0AC8u;
            goto label_3e0ac8;
        }
    }
    ctx->pc = 0x3E0AC8u;
label_3e0ac8:
    // 0x3e0ac8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e0ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0acc: 0x27a50111  addiu       $a1, $sp, 0x111
    ctx->pc = 0x3e0accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 273));
    // 0x3e0ad0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e0ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e0ad4: 0xc0f824e  jal         func_3E0938
    ctx->pc = 0x3E0AD4u;
    SET_GPR_U32(ctx, 31, 0x3E0ADCu);
    ctx->pc = 0x3E0AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E0AD4u;
    // 0x3e0ad8: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0938u, 0x3E0AD4u, 0x3E0ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E0ADCu;
label_3e0adc:
    // 0x3e0adc: 0x93a20111  lbu         $v0, 0x111($sp)
    ctx->pc = 0x3e0adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 273)));
    // 0x3e0ae0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0AE0u;
    {
        const bool branch_taken_0x3e0ae0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e0ae0) {
            ctx->pc = 0x3E0AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0AE0u;
            // 0x3e0ae4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0AE8u;
            goto label_3e0ae8;
        }
    }
    ctx->pc = 0x3E0AE8u;
label_3e0ae8:
    // 0x3e0ae8: 0x93a40110  lbu         $a0, 0x110($sp)
    ctx->pc = 0x3e0ae8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e0aec: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x3e0aecu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3e0af0: 0x2aa50002  slti        $a1, $s5, 0x2
    ctx->pc = 0x3e0af0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3e0af4: 0x1810  mfhi        $v1
    ctx->pc = 0x3e0af4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3e0af8: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x3e0af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x3e0afc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3e0afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3e0b00: 0x90001a  div         $zero, $a0, $s0
    ctx->pc = 0x3e0b00u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0b04: 0x1010  mfhi        $v0
    ctx->pc = 0x3e0b04u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3e0b08: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x3e0b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x3e0b0c: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x3e0b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e0b10: 0x10a0ffd9  beqz        $a1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x3E0B10u;
    {
        const bool branch_taken_0x3e0b10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0B10u;
        // 0x3e0b14: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0b10) {
            ctx->pc = 0x3E0A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0a78;
        }
    }
    ctx->pc = 0x3E0B18u;
label_3e0b18:
    // 0x3e0b18: 0x5ea00001  bgtzl       $s5, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0B18u;
    {
        const bool branch_taken_0x3e0b18 = (GPR_S32(ctx, 21) > 0);
        if (branch_taken_0x3e0b18) {
            ctx->pc = 0x3E0B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0B18u;
            // 0x3e0b1c: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0B20u;
            goto label_3e0b20;
        }
    }
    ctx->pc = 0x3E0B20u;
label_3e0b20:
    // 0x3e0b20: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x3e0b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x3e0b24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e0b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0b28: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x3e0b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x3e0b2c: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x3e0b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3e0b30: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x3e0b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3e0b34: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x3e0b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3e0b38: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x3e0b38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3e0b3c: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x3e0b3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3e0b40: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x3e0b40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3e0b44: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3e0b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3e0b48: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0B48u;
        // 0x3e0b4c: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0B50u;
}
