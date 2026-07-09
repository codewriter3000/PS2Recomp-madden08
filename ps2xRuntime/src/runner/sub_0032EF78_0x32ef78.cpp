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

// Function: sub_0032EF78
// Address: 0x32ef78 - 0x32f000
void sub_0032EF78_0x32ef78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032EF78_0x32ef78");
#endif

    switch (ctx->pc) {
        case 0x32efd0u: goto label_32efd0;
        case 0x32efd8u: goto label_32efd8;
        case 0x32efe8u: goto label_32efe8;
        default: break;
    }

    ctx->pc = 0x32ef78u;

    // 0x32ef78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32ef78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32ef7c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x32ef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32ef80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32ef84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32ef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32ef88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32ef88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ef8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32ef8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ef90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32ef90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ef94: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x32ef94u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x32ef98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x32ef98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x32ef9c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x32ef9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x32efa0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x32efa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x32efa4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x32efa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x32efa8: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x32efa8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x32efac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x32efacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x32efb0: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x32efb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x32efb4: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x32efb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x32efb8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x32efb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x32efbc: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x32efbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x32efc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32EFC0u;
    {
        const bool branch_taken_0x32efc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EFC0u;
        // 0x32efc4: 0xa6030010  sh          $v1, 0x10($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32efc0) {
            ctx->pc = 0x32EFDCu;
            goto label_32efdc;
        }
    }
    ctx->pc = 0x32EFC8u;
    // 0x32efc8: 0xc1f61dc  jal         func_7D8770
    ctx->pc = 0x32EFC8u;
    SET_GPR_U32(ctx, 31, 0x32EFD0u);
    ctx->pc = 0x32EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EFC8u;
    // 0x32efcc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8770u, 0x32EFC8u, 0x32EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EFD0u;
label_32efd0:
    // 0x32efd0: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x32EFD0u;
    SET_GPR_U32(ctx, 31, 0x32EFD8u);
    ctx->pc = 0x32EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EFD0u;
    // 0x32efd4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x32EFD0u, 0x32EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EFD8u;
label_32efd8:
    // 0x32efd8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x32efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_32efdc:
    // 0x32efdc: 0x9605000c  lhu         $a1, 0xC($s0)
    ctx->pc = 0x32efdcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x32efe0: 0xc0cbb82  jal         func_32EE08
    ctx->pc = 0x32EFE0u;
    SET_GPR_U32(ctx, 31, 0x32EFE8u);
    ctx->pc = 0x32EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EFE0u;
    // 0x32efe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EE08u, 0x32EFE0u, 0x32EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EFE8u;
label_32efe8:
    // 0x32efe8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32efe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32efec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32efecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32eff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32eff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32eff4: 0x3e00008  jr          $ra
    ctx->pc = 0x32EFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EFF4u;
        // 0x32eff8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EFFCu;
    // 0x32effc: 0x0  nop
    ctx->pc = 0x32effcu;
    // NOP
}
