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

// Function: sub_007F6A88
// Address: 0x7f6a88 - 0x7f6b68
void sub_007F6A88_0x7f6a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F6A88_0x7f6a88");
#endif

    switch (ctx->pc) {
        case 0x7f6aa8u: goto label_7f6aa8;
        case 0x7f6accu: goto label_7f6acc;
        case 0x7f6aecu: goto label_7f6aec;
        default: break;
    }

    ctx->pc = 0x7f6a88u;

    // 0x7f6a88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f6a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f6a8c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f6a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7f6a90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f6a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f6a94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f6a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f6a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f6a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f6a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6aa0: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F6AA0u;
    SET_GPR_U32(ctx, 31, 0x7F6AA8u);
    ctx->pc = 0x7F6AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6AA0u;
    // 0x7f6aa4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F6AA0u, 0x7F6AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6AA8u;
label_7f6aa8:
    // 0x7f6aa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f6aa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6aac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f6aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6ab0: 0x96320006  lhu         $s2, 0x6($s1)
    ctx->pc = 0x7f6ab0u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7f6ab4: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x7f6ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7f6ab8: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x7f6ab8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f6abc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f6abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6ac0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f6ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6ac4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7F6AC4u;
    SET_GPR_U32(ctx, 31, 0x7F6ACCu);
    ctx->pc = 0x7F6AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6AC4u;
    // 0x7f6ac8: 0x2429023  subu        $s2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7F6AC4u, 0x7F6ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6ACCu;
label_7f6acc:
    // 0x7f6acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f6accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6ad0: 0x122a00  sll         $a1, $s2, 8
    ctx->pc = 0x7f6ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
    // 0x7f6ad4: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x7f6ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x7f6ad8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f6ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6adc: 0x34a50080  ori         $a1, $a1, 0x80
    ctx->pc = 0x7f6adcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x7f6ae0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f6ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6ae4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7F6AE4u;
    SET_GPR_U32(ctx, 31, 0x7F6AECu);
    ctx->pc = 0x7F6AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6AE4u;
    // 0x7f6ae8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7F6AE4u, 0x7F6AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6AECu;
label_7f6aec:
    // 0x7f6aec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7f6aecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7f6af0: 0x2444007f  addiu       $a0, $v0, 0x7F
    ctx->pc = 0x7f6af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 127));
    // 0x7f6af4: 0x3463ff80  ori         $v1, $v1, 0xFF80
    ctx->pc = 0x7f6af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65408);
    // 0x7f6af8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7f6af8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7f6afc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x7f6afcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7f6b00: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7f6b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x7f6b04: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x7f6b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x7f6b08: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7f6b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7f6b0c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x7f6b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x7f6b10: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x7f6b10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f6b14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7f6b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f6b18: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x7f6b18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f6b1c: 0xa205000a  sb          $a1, 0xA($s0)
    ctx->pc = 0x7f6b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x7f6b20: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x7f6b20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f6b24: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f6b24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6b28: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7f6b28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f6b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6b30: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x7f6b30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f6b34: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x7f6b34u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f6b38: 0xa6120012  sh          $s2, 0x12($s0)
    ctx->pc = 0x7f6b38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 18));
    // 0x7f6b3c: 0xa6030010  sh          $v1, 0x10($s0)
    ctx->pc = 0x7f6b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f6b40: 0xa2040014  sb          $a0, 0x14($s0)
    ctx->pc = 0x7f6b40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 4));
    // 0x7f6b44: 0xa2000017  sb          $zero, 0x17($s0)
    ctx->pc = 0x7f6b44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f6b48: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x7f6b48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f6b4c: 0xa2000016  sb          $zero, 0x16($s0)
    ctx->pc = 0x7f6b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x7f6b50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f6b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f6b54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f6b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f6b58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f6b58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f6b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6B5Cu;
        // 0x7f6b60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6B64u;
    // 0x7f6b64: 0x0  nop
    ctx->pc = 0x7f6b64u;
    // NOP
}
