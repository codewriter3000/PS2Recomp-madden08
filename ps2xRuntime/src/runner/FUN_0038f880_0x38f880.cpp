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

// Function: FUN_0038f880
// Address: 0x38f880 - 0x38f8f0
void FUN_0038f880_0x38f880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038f880_0x38f880");
#endif

    switch (ctx->pc) {
        case 0x38f880u: goto label_38f880;
        case 0x38f884u: goto label_38f884;
        case 0x38f888u: goto label_38f888;
        case 0x38f88cu: goto label_38f88c;
        case 0x38f890u: goto label_38f890;
        case 0x38f894u: goto label_38f894;
        case 0x38f898u: goto label_38f898;
        case 0x38f89cu: goto label_38f89c;
        case 0x38f8a0u: goto label_38f8a0;
        case 0x38f8a4u: goto label_38f8a4;
        case 0x38f8a8u: goto label_38f8a8;
        case 0x38f8acu: goto label_38f8ac;
        case 0x38f8b0u: goto label_38f8b0;
        case 0x38f8b4u: goto label_38f8b4;
        case 0x38f8b8u: goto label_38f8b8;
        case 0x38f8bcu: goto label_38f8bc;
        case 0x38f8c0u: goto label_38f8c0;
        case 0x38f8c4u: goto label_38f8c4;
        case 0x38f8c8u: goto label_38f8c8;
        case 0x38f8ccu: goto label_38f8cc;
        case 0x38f8d0u: goto label_38f8d0;
        case 0x38f8d4u: goto label_38f8d4;
        case 0x38f8d8u: goto label_38f8d8;
        case 0x38f8dcu: goto label_38f8dc;
        case 0x38f8e0u: goto label_38f8e0;
        case 0x38f8e4u: goto label_38f8e4;
        case 0x38f8e8u: goto label_38f8e8;
        case 0x38f8ecu: goto label_38f8ec;
        default: break;
    }

    ctx->pc = 0x38f880u;

label_38f880:
    // 0x38f880: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38f880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38f884:
    // 0x38f884: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38f884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38f888:
    // 0x38f888: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38f88c:
    // 0x38f88c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38f88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38f890:
    // 0x38f890: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38f890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38f894:
    // 0x38f894: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38f894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38f898:
    // 0x38f898: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38f898u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38f89c:
    // 0x38f89c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f8a0:
    // 0x38f8a0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x38f8a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38f8a4:
    // 0x38f8a4: 0xc0e3f9e  jal         func_38FE78
label_38f8a8:
    if (ctx->pc == 0x38F8A8u) {
        ctx->pc = 0x38F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F8A4u;
        // 0x38f8a8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F8ACu;
        goto label_38f8ac;
    }
    ctx->pc = 0x38F8A4u;
    SET_GPR_U32(ctx, 31, 0x38F8ACu);
    ctx->pc = 0x38F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F8A4u;
    // 0x38f8a8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FE78u, 0x38F8A4u, 0x38F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F8ACu;
label_38f8ac:
    // 0x38f8ac: 0x8e090044  lw          $t1, 0x44($s0)
    ctx->pc = 0x38f8acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_38f8b0:
    // 0x38f8b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38f8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38f8b4:
    // 0x38f8b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38f8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38f8b8:
    // 0x38f8b8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x38f8b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38f8bc:
    // 0x38f8bc: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x38f8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_38f8c0:
    // 0x38f8c0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x38f8c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38f8c4:
    // 0x38f8c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38f8c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38f8c8:
    // 0x38f8c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38f8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38f8cc:
    // 0x38f8cc: 0x60f809  jalr        $v1
label_38f8d0:
    if (ctx->pc == 0x38F8D0u) {
        ctx->pc = 0x38F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F8CCu;
        // 0x38f8d0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F8D4u;
        goto label_38f8d4;
    }
    ctx->pc = 0x38F8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38F8D4u);
        ctx->pc = 0x38F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F8CCu;
        // 0x38f8d0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F8CCu, 0x38F8D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F8D4u;
label_38f8d4:
    // 0x38f8d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38f8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38f8d8:
    // 0x38f8d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38f8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38f8dc:
    // 0x38f8dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38f8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38f8e0:
    // 0x38f8e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38f8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38f8e4:
    // 0x38f8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f8e8:
    // 0x38f8e8: 0x3e00008  jr          $ra
label_38f8ec:
    if (ctx->pc == 0x38F8ECu) {
        ctx->pc = 0x38F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F8E8u;
        // 0x38f8ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F8F0u;
        goto label_fallthrough_0x38f8e8;
    }
    ctx->pc = 0x38F8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F8E8u;
        // 0x38f8ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38f8e8:
    ctx->pc = 0x38F8F0u;
}
