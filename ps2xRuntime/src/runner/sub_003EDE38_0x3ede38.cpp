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

// Function: sub_003EDE38
// Address: 0x3ede38 - 0x3ede90
void sub_003EDE38_0x3ede38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EDE38_0x3ede38");
#endif

    switch (ctx->pc) {
        case 0x3ede54u: goto label_3ede54;
        case 0x3ede60u: goto label_3ede60;
        case 0x3ede74u: goto label_3ede74;
        default: break;
    }

    ctx->pc = 0x3ede38u;

    // 0x3ede38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ede38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ede3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ede3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ede40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ede40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ede44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ede44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ede48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ede48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ede4c: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3EDE4Cu;
    SET_GPR_U32(ctx, 31, 0x3EDE54u);
    ctx->pc = 0x3EDE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDE4Cu;
    // 0x3ede50: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3EDE4Cu, 0x3EDE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDE54u;
label_3ede54:
    // 0x3ede54: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ede54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ede58: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3EDE58u;
    SET_GPR_U32(ctx, 31, 0x3EDE60u);
    ctx->pc = 0x3EDE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDE58u;
    // 0x3ede5c: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3EDE58u, 0x3EDE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDE60u;
label_3ede60:
    // 0x3ede60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ede60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ede64: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3ede64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3ede68: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3ede68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3ede6c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EDE6Cu;
    SET_GPR_U32(ctx, 31, 0x3EDE74u);
    ctx->pc = 0x3EDE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDE6Cu;
    // 0x3ede70: 0x34a5676e  ori         $a1, $a1, 0x676E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EDE6Cu, 0x3EDE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDE74u;
label_3ede74:
    // 0x3ede74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ede74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ede78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ede78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ede7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EDE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDE7Cu;
        // 0x3ede80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDE84u;
    // 0x3ede84: 0x0  nop
    ctx->pc = 0x3ede84u;
    // NOP
    // 0x3ede88: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3ede88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3ede8c: 0x0  nop
    ctx->pc = 0x3ede8cu;
    // NOP
}
