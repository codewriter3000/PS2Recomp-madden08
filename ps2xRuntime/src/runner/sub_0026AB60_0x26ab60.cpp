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

// Function: sub_0026AB60
// Address: 0x26ab60 - 0x26ac30
void sub_0026AB60_0x26ab60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026AB60_0x26ab60");
#endif

    switch (ctx->pc) {
        case 0x26aba0u: goto label_26aba0;
        case 0x26abc0u: goto label_26abc0;
        case 0x26abe0u: goto label_26abe0;
        default: break;
    }

    ctx->pc = 0x26ab60u;

    // 0x26ab60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x26ab60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x26ab64: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x26ab64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x26ab68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x26ab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x26ab6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26ab6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x26ab70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26ab74: 0x311300ff  andi        $s3, $t0, 0xFF
    ctx->pc = 0x26ab74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x26ab78: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x26ab78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x26ab7c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26ab7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab80: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x26ab80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x26ab84: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x26ab84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab88: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x26ab88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x26ab8c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x26ab8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab90: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x26ab90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x26ab94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26ab94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26ab98: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26AB98u;
    SET_GPR_U32(ctx, 31, 0x26ABA0u);
    ctx->pc = 0x26AB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AB98u;
    // 0x26ab9c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26AB98u, 0x26ABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ABA0u;
label_26aba0:
    // 0x26aba0: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x26aba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x26aba4: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x26aba4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x26aba8: 0x2463cc00  addiu       $v1, $v1, -0x3400
    ctx->pc = 0x26aba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953984));
    // 0x26abac: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26abacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26abb0: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x26abb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x26abb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26abb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abb8: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26ABB8u;
    SET_GPR_U32(ctx, 31, 0x26ABC0u);
    ctx->pc = 0x26ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ABB8u;
    // 0x26abbc: 0x2610bfd8  addiu       $s0, $s0, -0x4028 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26ABB8u, 0x26ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ABC0u;
label_26abc0:
    // 0x26abc0: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x26abc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26abc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26abc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26abc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abcc: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x26abccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abd0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26abd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26abd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26ABD8u;
    SET_GPR_U32(ctx, 31, 0x26ABE0u);
    ctx->pc = 0x26ABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ABD8u;
    // 0x26abdc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26ABD8u, 0x26ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ABE0u;
label_26abe0:
    // 0x26abe0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x26abe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26abe4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x26abe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26abe8: 0x32602  srl         $a0, $v1, 24
    ctx->pc = 0x26abe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x26abec: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x26abecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x26abf0: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x26abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
    // 0x26abf4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x26abf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26abf8: 0x3063ff00  andi        $v1, $v1, 0xFF00
    ctx->pc = 0x26abf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x26abfc: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x26abfcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x26ac00: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x26ac00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x26ac04: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x26ac04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26ac08: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x26ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
    // 0x26ac0c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x26ac0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26ac10: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x26ac10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26ac14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26ac14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26ac18: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x26ac18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26ac1c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x26ac1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ac20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26ac20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ac24: 0x3e00008  jr          $ra
    ctx->pc = 0x26AC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC24u;
        // 0x26ac28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AC2Cu;
    // 0x26ac2c: 0x0  nop
    ctx->pc = 0x26ac2cu;
    // NOP
}
