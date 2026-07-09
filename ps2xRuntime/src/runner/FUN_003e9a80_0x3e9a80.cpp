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

// Function: FUN_003e9a80
// Address: 0x3e9a80 - 0x3e9b10
void FUN_003e9a80_0x3e9a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9a80_0x3e9a80");
#endif

    switch (ctx->pc) {
        case 0x3e9ab0u: goto label_3e9ab0;
        case 0x3e9ac8u: goto label_3e9ac8;
        case 0x3e9ae4u: goto label_3e9ae4;
        case 0x3e9af8u: goto label_3e9af8;
        default: break;
    }

    ctx->pc = 0x3e9a80u;

    // 0x3e9a80: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x3e9a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x3e9a84: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e9a88: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x3e9a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x3e9a8c: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x3e9a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x3e9a90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9a94: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x3e9a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x3e9a98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e9a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9a9c: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3e9a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3e9aa0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3e9aa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9aa4: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3e9aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3e9aa8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E9AA8u;
    SET_GPR_U32(ctx, 31, 0x3E9AB0u);
    ctx->pc = 0x3E9AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9AA8u;
    // 0x3e9aac: 0x24451460  addiu       $a1, $v0, 0x1460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E9AA8u, 0x3E9AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9AB0u;
label_3e9ab0:
    // 0x3e9ab0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e9ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e9ab4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e9ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9ab8: 0x24e71440  addiu       $a3, $a3, 0x1440
    ctx->pc = 0x3e9ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5184));
    // 0x3e9abc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e9abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9ac0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E9AC0u;
    SET_GPR_U32(ctx, 31, 0x3E9AC8u);
    ctx->pc = 0x3E9AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9AC0u;
    // 0x3e9ac4: 0x240601f4  addiu       $a2, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E9AC0u, 0x3E9AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9AC8u;
label_3e9ac8:
    // 0x3e9ac8: 0x8e0800c8  lw          $t0, 0xC8($s0)
    ctx->pc = 0x3e9ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x3e9acc: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E9ACCu;
    {
        const bool branch_taken_0x3e9acc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9ACCu;
        // 0x3e9ad0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9acc) {
            ctx->pc = 0x3E9AECu;
            goto label_3e9aec;
        }
    }
    ctx->pc = 0x3E9AD4u;
    // 0x3e9ad4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e9ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9ad8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e9ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9adc: 0xc0fc640  jal         func_3F1900
    ctx->pc = 0x3E9ADCu;
    SET_GPR_U32(ctx, 31, 0x3E9AE4u);
    ctx->pc = 0x3E9AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9ADCu;
    // 0x3e9ae0: 0x2407002a  addiu       $a3, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1900u, 0x3E9ADCu, 0x3E9AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9AE4u;
label_3e9ae4:
    // 0x3e9ae4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E9AE4u;
    {
        const bool branch_taken_0x3e9ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9AE4u;
        // 0x3e9ae8: 0x7bb00230  lq          $s0, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9ae4) {
            ctx->pc = 0x3E9AFCu;
            goto label_3e9afc;
        }
    }
    ctx->pc = 0x3E9AECu;
label_3e9aec:
    // 0x3e9aec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3e9aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9af0: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E9AF0u;
    SET_GPR_U32(ctx, 31, 0x3E9AF8u);
    ctx->pc = 0x3E9AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9AF0u;
    // 0x3e9af4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E9AF0u, 0x3E9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9AF8u;
label_3e9af8:
    // 0x3e9af8: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x3e9af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_3e9afc:
    // 0x3e9afc: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x3e9afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e9b00: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x3e9b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e9b04: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3e9b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e9b08: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9B08u;
        // 0x3e9b0c: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9B10u;
}
