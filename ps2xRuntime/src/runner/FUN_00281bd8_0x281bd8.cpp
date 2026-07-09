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

// Function: FUN_00281bd8
// Address: 0x281bd8 - 0x281cc0
void FUN_00281bd8_0x281bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281bd8_0x281bd8");
#endif

    switch (ctx->pc) {
        case 0x281c04u: goto label_281c04;
        case 0x281c10u: goto label_281c10;
        case 0x281c1cu: goto label_281c1c;
        case 0x281c54u: goto label_281c54;
        case 0x281c70u: goto label_281c70;
        default: break;
    }

    ctx->pc = 0x281bd8u;

    // 0x281bd8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x281bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x281bdc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x281bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x281be0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x281be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x281be4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x281be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x281be8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x281be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x281bec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x281becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x281bf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x281bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x281bf4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x281bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x281bf8: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x281bf8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x281bfc: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x281BFCu;
    SET_GPR_U32(ctx, 31, 0x281C04u);
    ctx->pc = 0x281C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281BFCu;
    // 0x281c00: 0x8c910000  lw          $s1, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x281BFCu, 0x281C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C04u;
label_281c04:
    // 0x281c04: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x281c04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c08: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x281C08u;
    SET_GPR_U32(ctx, 31, 0x281C10u);
    ctx->pc = 0x281C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C08u;
    // 0x281c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x281C08u, 0x281C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C10u;
label_281c10:
    // 0x281c10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x281c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c14: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x281C14u;
    SET_GPR_U32(ctx, 31, 0x281C1Cu);
    ctx->pc = 0x281C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C14u;
    // 0x281c18: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x281C14u, 0x281C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C1Cu;
label_281c1c:
    // 0x281c1c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x281c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x281c20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x281c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c24: 0x26103580  addiu       $s0, $s0, 0x3580
    ctx->pc = 0x281c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13696));
    // 0x281c28: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x281c28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x281c2c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x281c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x281c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x281c34: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x281c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x281c38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c3c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x281c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x281c40: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x281c40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c44: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x281c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x281c48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x281c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281C4Cu;
    SET_GPR_U32(ctx, 31, 0x281C54u);
    ctx->pc = 0x281C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C4Cu;
    // 0x281c50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281C4Cu, 0x281C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C54u;
label_281c54:
    // 0x281c54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x281c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c58: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x281c58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c5c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x281c5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281c64: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x281c64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x281c68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281C68u;
    SET_GPR_U32(ctx, 31, 0x281C70u);
    ctx->pc = 0x281C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281C68u;
    // 0x281c6c: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281C68u, 0x281C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281C70u;
label_281c70:
    // 0x281c70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x281c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281c74: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x281c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x281c78: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x281c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x281c7c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x281c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x281c80: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x281c80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x281c84: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x281c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x281c88: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x281c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x281c8c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x281c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x281c90: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x281c90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x281c94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x281c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x281c98: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x281c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x281c9c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x281c9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x281ca0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x281ca0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x281ca4: 0x2721023  subu        $v0, $s3, $s2
    ctx->pc = 0x281ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x281ca8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x281ca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281cac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x281cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x281cb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x281cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x281cb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x281cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x281CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281CB8u;
        // 0x281cbc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281CC0u;
}
