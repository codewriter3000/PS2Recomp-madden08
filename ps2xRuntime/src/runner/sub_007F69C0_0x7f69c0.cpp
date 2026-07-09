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

// Function: sub_007F69C0
// Address: 0x7f69c0 - 0x7f6a68
void sub_007F69C0_0x7f69c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F69C0_0x7f69c0");
#endif

    switch (ctx->pc) {
        case 0x7f69f4u: goto label_7f69f4;
        case 0x7f6a14u: goto label_7f6a14;
        case 0x7f6a24u: goto label_7f6a24;
        case 0x7f6a30u: goto label_7f6a30;
        default: break;
    }

    ctx->pc = 0x7f69c0u;

    // 0x7f69c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f69c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f69c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f69c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f69c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f69c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f69cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f69ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f69d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f69d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f69d4: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x7f69d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x7f69d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f69d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f69dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7f69dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7f69e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f69e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f69e4: 0x96510010  lhu         $s1, 0x10($s2)
    ctx->pc = 0x7f69e4u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7f69e8: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x7f69e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7f69ec: 0xc1fd8ae  jal         func_7F62B8
    ctx->pc = 0x7F69ECu;
    SET_GPR_U32(ctx, 31, 0x7F69F4u);
    ctx->pc = 0x7F69F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F69ECu;
    // 0x7f69f0: 0x96740002  lhu         $s4, 0x2($s3) (Delay Slot)
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F62B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F62B8u, 0x7F69ECu, 0x7F69F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F69F4u;
label_7f69f4:
    // 0x7f69f4: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x7f69f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
    // 0x7f69f8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7F69F8u;
    {
        const bool branch_taken_0x7f69f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F69F8u;
        // 0x7f69fc: 0xa6510010  sh          $s1, 0x10($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f69f8) {
            ctx->pc = 0x7F6A30u;
            goto label_7f6a30;
        }
    }
    ctx->pc = 0x7F6A00u;
    // 0x7f6a00: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x7f6a00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7f6a04: 0x1054000b  beq         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x7F6A04u;
    {
        const bool branch_taken_0x7f6a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x7F6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6A04u;
        // 0x7f6a08: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6a04) {
            ctx->pc = 0x7F6A34u;
            goto label_7f6a34;
        }
    }
    ctx->pc = 0x7F6A0Cu;
    // 0x7f6a0c: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F6A0Cu;
    SET_GPR_U32(ctx, 31, 0x7F6A14u);
    ctx->pc = 0x7F6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6A0Cu;
    // 0x7f6a10: 0x9644000c  lhu         $a0, 0xC($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F6A0Cu, 0x7F6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6A14u;
label_7f6a14:
    // 0x7f6a14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f6a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6a18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f6a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6a1c: 0xc1fd90c  jal         func_7F6430
    ctx->pc = 0x7F6A1Cu;
    SET_GPR_U32(ctx, 31, 0x7F6A24u);
    ctx->pc = 0x7F6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6A1Cu;
    // 0x7f6a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6430u, 0x7F6A1Cu, 0x7F6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6A24u;
label_7f6a24:
    // 0x7f6a24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f6a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6a28: 0xc1fd8f0  jal         func_7F63C0
    ctx->pc = 0x7F6A28u;
    SET_GPR_U32(ctx, 31, 0x7F6A30u);
    ctx->pc = 0x7F6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6A28u;
    // 0x7f6a2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F63C0u, 0x7F6A28u, 0x7F6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6A30u;
label_7f6a30:
    // 0x7f6a30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f6a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7f6a34:
    // 0x7f6a34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f6a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f6a38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f6a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f6a3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f6a3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f6a40: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7f6a40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6a48: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6A48u;
        // 0x7f6a4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6A50u;
    // 0x7f6a50: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7f6a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7f6a54: 0x0  nop
    ctx->pc = 0x7f6a54u;
    // NOP
    // 0x7f6a58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7f6a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7f6a5c: 0x0  nop
    ctx->pc = 0x7f6a5cu;
    // NOP
    // 0x7f6a60: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x7f6a60u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f6a64: 0x0  nop
    ctx->pc = 0x7f6a64u;
    // NOP
}
