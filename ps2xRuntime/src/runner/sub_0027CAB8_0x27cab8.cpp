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

// Function: sub_0027CAB8
// Address: 0x27cab8 - 0x27cb30
void sub_0027CAB8_0x27cab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027CAB8_0x27cab8");
#endif

    switch (ctx->pc) {
        case 0x27cadcu: goto label_27cadc;
        case 0x27cae4u: goto label_27cae4;
        case 0x27caf0u: goto label_27caf0;
        case 0x27cb14u: goto label_27cb14;
        case 0x27cb1cu: goto label_27cb1c;
        default: break;
    }

    ctx->pc = 0x27cab8u;

    // 0x27cab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27cabc: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cac0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27cac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27cac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27cac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27cac8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x27cac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x27cacc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27CACCu;
    {
        const bool branch_taken_0x27cacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CACCu;
        // 0x27cad0: 0x24640014  addiu       $a0, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cacc) {
            ctx->pc = 0x27CB0Cu;
            goto label_27cb0c;
        }
    }
    ctx->pc = 0x27CAD4u;
    // 0x27cad4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27CAD4u;
    SET_GPR_U32(ctx, 31, 0x27CADCu);
    ctx->pc = 0x27CAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CAD4u;
    // 0x27cad8: 0x8c70001c  lw          $s0, 0x1C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27CAD4u, 0x27CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CADCu;
label_27cadc:
    // 0x27cadc: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x27CADCu;
    SET_GPR_U32(ctx, 31, 0x27CAE4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x27CADCu, 0x27CAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CAE4u;
label_27cae4:
    // 0x27cae4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27cae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cae8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x27CAE8u;
    SET_GPR_U32(ctx, 31, 0x27CAF0u);
    ctx->pc = 0x27CAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CAE8u;
    // 0x27caec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x27CAE8u, 0x27CAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CAF0u;
label_27caf0:
    // 0x27caf0: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27caf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27caf4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27caf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27caf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27cafc: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x27cafcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x27cb00: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x27cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x27cb04: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x27cb04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x27cb08: 0xa4600018  sh          $zero, 0x18($v1)
    ctx->pc = 0x27cb08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 0));
label_27cb0c:
    // 0x27cb0c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x27CB0Cu;
    SET_GPR_U32(ctx, 31, 0x27CB14u);
    ctx->pc = 0x27CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CB0Cu;
    // 0x27cb10: 0x8f84f1a8  lw          $a0, -0xE58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x27CB0Cu, 0x27CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CB14u;
label_27cb14:
    // 0x27cb14: 0xc1a0a06  jal         func_682818
    ctx->pc = 0x27CB14u;
    SET_GPR_U32(ctx, 31, 0x27CB1Cu);
    ctx->pc = 0x27CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CB14u;
    // 0x27cb18: 0xaf80f1a8  sw          $zero, -0xE58($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682818u, 0x27CB14u, 0x27CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CB1Cu;
label_27cb1c:
    // 0x27cb1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27cb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27cb20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27cb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27cb24: 0x3e00008  jr          $ra
    ctx->pc = 0x27CB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CB24u;
        // 0x27cb28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CB2Cu;
    // 0x27cb2c: 0x0  nop
    ctx->pc = 0x27cb2cu;
    // NOP
}
