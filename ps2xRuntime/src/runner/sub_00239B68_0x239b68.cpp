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

// Function: sub_00239B68
// Address: 0x239b68 - 0x239c10
void sub_00239B68_0x239b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239B68_0x239b68");
#endif

    switch (ctx->pc) {
        case 0x239ba0u: goto label_239ba0;
        case 0x239bd0u: goto label_239bd0;
        case 0x239becu: goto label_239bec;
        default: break;
    }

    ctx->pc = 0x239b68u;

    // 0x239b68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x239b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x239b6c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x239b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x239b70: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x239b70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x239b74: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x239b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x239b78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x239b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x239b7c: 0x26114958  addiu       $s1, $s0, 0x4958
    ctx->pc = 0x239b7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18776));
    // 0x239b80: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x239b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x239b84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x239b84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b88: 0x8e024958  lw          $v0, 0x4958($s0)
    ctx->pc = 0x239b88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884958u));
    // 0x239b8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x239b8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x239B90u;
    {
        const bool branch_taken_0x239b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x239B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239B90u;
        // 0x239b94: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239b90) {
            ctx->pc = 0x239BB8u;
            goto label_239bb8;
        }
    }
    ctx->pc = 0x239B98u;
    // 0x239b98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x239B98u;
    SET_GPR_U32(ctx, 31, 0x239BA0u);
    ctx->pc = 0x239B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B98u;
    // 0x239b9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x239B98u, 0x239BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BA0u;
label_239ba0:
    // 0x239ba0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x239ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x239ba4: 0xae004958  sw          $zero, 0x4958($s0)
    ctx->pc = 0x239ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18776), GPR_U32(ctx, 0));
    // 0x239ba8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x239ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x239bac: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x239bacu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x239bb0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x239bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x239bb4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x239bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_239bb8:
    // 0x239bb8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239bbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x239bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bc0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x239bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bc4: 0x24a5a240  addiu       $a1, $a1, -0x5DC0
    ctx->pc = 0x239bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943296));
    // 0x239bc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239BC8u;
    SET_GPR_U32(ctx, 31, 0x239BD0u);
    ctx->pc = 0x239BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239BC8u;
    // 0x239bcc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239BC8u, 0x239BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BD0u;
label_239bd0:
    // 0x239bd0: 0x8f87de30  lw          $a3, -0x21D0($gp)
    ctx->pc = 0x239bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958640)));
    // 0x239bd4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239bd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x239bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bdc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x239bdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239be0: 0x24a5a280  addiu       $a1, $a1, -0x5D80
    ctx->pc = 0x239be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943360));
    // 0x239be4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239BE4u;
    SET_GPR_U32(ctx, 31, 0x239BECu);
    ctx->pc = 0x239BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239BE4u;
    // 0x239be8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239BE4u, 0x239BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BECu;
label_239bec:
    // 0x239bec: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x239becu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239bf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x239bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239bf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x239bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239bf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x239bf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239bfc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x239bfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239c00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239c04: 0x3e00008  jr          $ra
    ctx->pc = 0x239C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C04u;
        // 0x239c08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239C0Cu;
    // 0x239c0c: 0x0  nop
    ctx->pc = 0x239c0cu;
    // NOP
}
