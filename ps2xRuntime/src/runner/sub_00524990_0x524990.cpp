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

// Function: sub_00524990
// Address: 0x524990 - 0x524aa0
void sub_00524990_0x524990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00524990_0x524990");
#endif

    switch (ctx->pc) {
        case 0x5249b4u: goto label_5249b4;
        case 0x5249e0u: goto label_5249e0;
        case 0x524a00u: goto label_524a00;
        case 0x524a10u: goto label_524a10;
        case 0x524a30u: goto label_524a30;
        case 0x524a78u: goto label_524a78;
        case 0x524a88u: goto label_524a88;
        default: break;
    }

    ctx->pc = 0x524990u;

    // 0x524990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x524990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x524994: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x524994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x524998: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x524998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x52499c: 0x34a54343  ori         $a1, $a1, 0x4343
    ctx->pc = 0x52499cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
    // 0x5249a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5249a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5249a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5249a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5249a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5249a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5249ac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x5249ACu;
    SET_GPR_U32(ctx, 31, 0x5249B4u);
    ctx->pc = 0x5249B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5249ACu;
    // 0x5249b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x5249ACu, 0x5249B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5249B4u;
label_5249b4:
    // 0x5249b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5249b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5249b8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5249b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5249bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5249bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5249c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5249c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5249c4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5249c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5249c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5249c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5249cc: 0x24a523f0  addiu       $a1, $a1, 0x23F0
    ctx->pc = 0x5249ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9200));
    // 0x5249d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5249d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5249d4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x5249d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x5249d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5249D8u;
    SET_GPR_U32(ctx, 31, 0x5249E0u);
    ctx->pc = 0x5249DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5249D8u;
    // 0x5249dc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5249D8u, 0x5249E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5249E0u;
label_5249e0:
    // 0x5249e0: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x5249e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5249e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5249e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5249e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5249e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5249ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5249ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5249f0: 0xa7838d50  sh          $v1, -0x72B0($gp)
    ctx->pc = 0x5249f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937936), (uint16_t)GPR_U32(ctx, 3));
    // 0x5249f4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x5249f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x5249f8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x5249F8u;
    SET_GPR_U32(ctx, 31, 0x524A00u);
    ctx->pc = 0x5249FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5249F8u;
    // 0x5249fc: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x5249F8u, 0x524A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524A00u;
label_524a00:
    // 0x524a00: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x524A00u;
    {
        const bool branch_taken_0x524a00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x524A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524A00u;
        // 0x524a04: 0xaf828d4c  sw          $v0, -0x72B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937932), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524a00) {
            ctx->pc = 0x524A64u;
            goto label_524a64;
        }
    }
    ctx->pc = 0x524A08u;
    // 0x524a08: 0x3c10008b  lui         $s0, 0x8B
    ctx->pc = 0x524a08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)139 << 16));
    // 0x524a0c: 0x0  nop
    ctx->pc = 0x524a0cu;
    // NOP
label_524a10:
    // 0x524a10: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x524a10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x524a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x524a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524a18: 0xa3a00021  sb          $zero, 0x21($sp)
    ctx->pc = 0x524a18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x524a1c: 0x26052420  addiu       $a1, $s0, 0x2420
    ctx->pc = 0x524a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 9248));
    // 0x524a20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x524a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524a24: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x524a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x524a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x524A28u;
    SET_GPR_U32(ctx, 31, 0x524A30u);
    ctx->pc = 0x524A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524A28u;
    // 0x524a2c: 0x27a80021  addiu       $t0, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x524A28u, 0x524A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524A30u;
label_524a30:
    // 0x524a30: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x524A30u;
    {
        const bool branch_taken_0x524a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x524A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524A30u;
        // 0x524a34: 0x8f828d4c  lw          $v0, -0x72B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524a30) {
            ctx->pc = 0x524A64u;
            goto label_524a64;
        }
    }
    ctx->pc = 0x524A38u;
    // 0x524a38: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x524a38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x524a3c: 0x93a50020  lbu         $a1, 0x20($sp)
    ctx->pc = 0x524a3cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x524a40: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x524a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x524a44: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x524a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x524a48: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x524a48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x524a4c: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x524a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x524a50: 0x8f838d4c  lw          $v1, -0x72B4($gp)
    ctx->pc = 0x524a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937932)));
    // 0x524a54: 0x93a20021  lbu         $v0, 0x21($sp)
    ctx->pc = 0x524a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x524a58: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x524a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x524a5c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x524A5Cu;
    {
        const bool branch_taken_0x524a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524A5Cu;
        // 0x524a60: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524a5c) {
            ctx->pc = 0x524A10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_524a10;
        }
    }
    ctx->pc = 0x524A64u;
label_524a64:
    // 0x524a64: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x524a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524a68: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x524A68u;
    {
        const bool branch_taken_0x524a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x524a68) {
            ctx->pc = 0x524A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524A68u;
            // 0x524a6c: 0x3c054d41  lui         $a1, 0x4D41 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x524A7Cu;
            goto label_524a7c;
        }
    }
    ctx->pc = 0x524A70u;
    // 0x524a70: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x524A70u;
    SET_GPR_U32(ctx, 31, 0x524A78u);
    ctx->pc = 0x524A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524A70u;
    // 0x524a74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x524A70u, 0x524A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524A78u;
label_524a78:
    // 0x524a78: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x524a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
label_524a7c:
    // 0x524a7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x524a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524a80: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x524A80u;
    SET_GPR_U32(ctx, 31, 0x524A88u);
    ctx->pc = 0x524A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524A80u;
    // 0x524a84: 0x34a54343  ori         $a1, $a1, 0x4343 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x524A80u, 0x524A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524A88u;
label_524a88:
    // 0x524a88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x524a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x524a8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x524a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x524a90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x524a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524a94: 0x3e00008  jr          $ra
    ctx->pc = 0x524A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524A94u;
        // 0x524a98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524A9Cu;
    // 0x524a9c: 0x0  nop
    ctx->pc = 0x524a9cu;
    // NOP
}
