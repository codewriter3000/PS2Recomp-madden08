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

// Function: sub_003D4AE8
// Address: 0x3d4ae8 - 0x3d4b80
void sub_003D4AE8_0x3d4ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D4AE8_0x3d4ae8");
#endif

    switch (ctx->pc) {
        case 0x3d4b28u: goto label_3d4b28;
        case 0x3d4b5cu: goto label_3d4b5c;
        default: break;
    }

    ctx->pc = 0x3d4ae8u;

    // 0x3d4ae8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3d4ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3d4aec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3d4aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3d4af0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3d4af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3d4af4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d4af4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4af8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3d4af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3d4afc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3d4afcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b00: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3d4b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3d4b04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b08: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d4b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d4b0c: 0x3c067374  lui         $a2, 0x7374
    ctx->pc = 0x3d4b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29556 << 16));
    // 0x3d4b10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d4b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d4b14: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3d4b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b18: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4b1c: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d4b1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d4b20: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D4B20u;
    SET_GPR_U32(ctx, 31, 0x3D4B28u);
    ctx->pc = 0x3D4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4B20u;
    // 0x3d4b24: 0x34c66174  ori         $a2, $a2, 0x6174 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24948);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D4B20u, 0x3D4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4B28u;
label_3d4b28:
    // 0x3d4b28: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3d4b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d4b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d4b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4b30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d4b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b34: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d4b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b38: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3d4b38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b3c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d4b3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b40: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d4b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d4b44: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4b48: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3d4b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3d4b4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d4b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4b50: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d4b50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4b54: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D4B54u;
    SET_GPR_U32(ctx, 31, 0x3D4B5Cu);
    ctx->pc = 0x3D4B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4B54u;
    // 0x3d4b58: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D4B54u, 0x3D4B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4B5Cu;
label_3d4b5c:
    // 0x3d4b5c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d4b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4b60: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3d4b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d4b64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3d4b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d4b68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3d4b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d4b6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3d4b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4b70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d4b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4b74: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4B74u;
        // 0x3d4b78: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4B7Cu;
    // 0x3d4b7c: 0x0  nop
    ctx->pc = 0x3d4b7cu;
    // NOP
}
