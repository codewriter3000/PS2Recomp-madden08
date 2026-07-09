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

// Function: sub_003F8F58
// Address: 0x3f8f58 - 0x3f9008
void sub_003F8F58_0x3f8f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8F58_0x3f8f58");
#endif

    switch (ctx->pc) {
        case 0x3f8f9cu: goto label_3f8f9c;
        case 0x3f8fa4u: goto label_3f8fa4;
        case 0x3f8fd4u: goto label_3f8fd4;
        default: break;
    }

    ctx->pc = 0x3f8f58u;

    // 0x3f8f58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3f8f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3f8f5c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3f8f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3f8f60: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3f8f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3f8f64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f8f64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f68: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3f8f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3f8f6c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3f8f6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f8f70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f74: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f8f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f8f78: 0x3c066765  lui         $a2, 0x6765
    ctx->pc = 0x3f8f78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26469 << 16));
    // 0x3f8f7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3f8f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3f8f80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f8f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f8f84: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f8f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f8f88: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3f8f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x3f8f8c: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f8f8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f8f90: 0x34c67420  ori         $a2, $a2, 0x7420
    ctx->pc = 0x3f8f90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29728);
    // 0x3f8f94: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F8F94u;
    SET_GPR_U32(ctx, 31, 0x3F8F9Cu);
    ctx->pc = 0x3F8F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8F94u;
    // 0x3f8f98: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F8F94u, 0x3F8F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8F9Cu;
label_3f8f9c:
    // 0x3f8f9c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F8F9Cu;
    SET_GPR_U32(ctx, 31, 0x3F8FA4u);
    ctx->pc = 0x3F8FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8F9Cu;
    // 0x3f8fa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F8F9Cu, 0x3F8FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8FA4u;
label_3f8fa4:
    // 0x3f8fa4: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3f8fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f8fa8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3f8fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f8fac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f8facu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8fb0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3f8fb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8fb4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3f8fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x3f8fb8: 0x24490001  addiu       $t1, $v0, 0x1
    ctx->pc = 0x3f8fb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3f8fbc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f8fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f8fc0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f8fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f8fc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f8fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f8fc8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f8fc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8fcc: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F8FCCu;
    SET_GPR_U32(ctx, 31, 0x3F8FD4u);
    ctx->pc = 0x3F8FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8FCCu;
    // 0x3f8fd0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F8FCCu, 0x3F8FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8FD4u;
label_3f8fd4:
    // 0x3f8fd4: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x3f8fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x3f8fd8: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x3f8fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x3f8fdc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x3f8fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x3f8fe0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x3f8fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x3f8fe4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3f8fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f8fe8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f8fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f8fec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3f8fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f8ff0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3f8ff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f8ff4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3f8ff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f8ff8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f8ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f8ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8FFCu;
        // 0x3f9000: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9004u;
    // 0x3f9004: 0x0  nop
    ctx->pc = 0x3f9004u;
    // NOP
}
