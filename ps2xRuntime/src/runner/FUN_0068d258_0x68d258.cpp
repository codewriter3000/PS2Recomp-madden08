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

// Function: FUN_0068d258
// Address: 0x68d258 - 0x68d310
void FUN_0068d258_0x68d258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068d258_0x68d258");
#endif

    switch (ctx->pc) {
        case 0x68d280u: goto label_68d280;
        case 0x68d29cu: goto label_68d29c;
        case 0x68d2c4u: goto label_68d2c4;
        case 0x68d2e0u: goto label_68d2e0;
        case 0x68d2fcu: goto label_68d2fc;
        default: break;
    }

    ctx->pc = 0x68d258u;

    // 0x68d258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68d258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68d25c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x68d25cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x68d260: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68d260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68d264: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68d264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68d268: 0x48e03  sra         $s1, $a0, 24
    ctx->pc = 0x68d268u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 24));
    // 0x68d26c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x68D26Cu;
    {
        const bool branch_taken_0x68d26c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x68D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D26Cu;
        // 0x68d270: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d26c) {
            ctx->pc = 0x68D290u;
            goto label_68d290;
        }
    }
    ctx->pc = 0x68D274u;
    // 0x68d274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d278: 0xc1a3300  jal         func_68CC00
    ctx->pc = 0x68D278u;
    SET_GPR_U32(ctx, 31, 0x68D280u);
    ctx->pc = 0x68D27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D278u;
    // 0x68d27c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CC00u, 0x68D278u, 0x68D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D280u;
label_68d280:
    // 0x68d280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68d280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d284: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d288: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x68D288u;
    {
        const bool branch_taken_0x68d288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D288u;
        // 0x68d28c: 0xac50b63c  sw          $s0, -0x49C4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294948412), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d288) {
            ctx->pc = 0x68D2A8u;
            goto label_68d2a8;
        }
    }
    ctx->pc = 0x68D290u;
label_68d290:
    // 0x68d290: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68d290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d294: 0xc1a3300  jal         func_68CC00
    ctx->pc = 0x68D294u;
    SET_GPR_U32(ctx, 31, 0x68D29Cu);
    ctx->pc = 0x68D298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D294u;
    // 0x68d298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CC00u, 0x68D294u, 0x68D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D29Cu;
label_68d29c:
    // 0x68d29c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68d29cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d2a0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d2a4: 0xac50b640  sw          $s0, -0x49C0($v0)
    ctx->pc = 0x68d2a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x86B640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B640u, _value); } while (0);
label_68d2a8:
    // 0x68d2a8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68d2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68d2ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d2b0: 0x24a5c598  addiu       $a1, $a1, -0x3A68
    ctx->pc = 0x68d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952344));
    // 0x68d2b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68d2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d2b8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x68d2b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68d2bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68D2BCu;
    SET_GPR_U32(ctx, 31, 0x68D2C4u);
    ctx->pc = 0x68D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D2BCu;
    // 0x68d2c0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68D2BCu, 0x68D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D2C4u;
label_68d2c4:
    // 0x68d2c4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x68D2C4u;
    {
        const bool branch_taken_0x68d2c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x68D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D2C4u;
        // 0x68d2c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d2c4) {
            ctx->pc = 0x68D2E8u;
            goto label_68d2e8;
        }
    }
    ctx->pc = 0x68D2CCu;
    // 0x68d2cc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x68d2ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68d2d0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x68d2d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d2d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d2d8: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68D2D8u;
    SET_GPR_U32(ctx, 31, 0x68D2E0u);
    ctx->pc = 0x68D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D2D8u;
    // 0x68d2dc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68D2D8u, 0x68D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D2E0u;
label_68d2e0:
    // 0x68d2e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x68D2E0u;
    {
        const bool branch_taken_0x68d2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D2E0u;
        // 0x68d2e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d2e0) {
            ctx->pc = 0x68D300u;
            goto label_68d300;
        }
    }
    ctx->pc = 0x68D2E8u;
label_68d2e8:
    // 0x68d2e8: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x68d2e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68d2ec: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x68d2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d2f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68d2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d2f4: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x68D2F4u;
    SET_GPR_U32(ctx, 31, 0x68D2FCu);
    ctx->pc = 0x68D2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D2F4u;
    // 0x68d2f8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x68D2F4u, 0x68D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D2FCu;
label_68d2fc:
    // 0x68d2fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68d2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_68d300:
    // 0x68d300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68d300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68d304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d308: 0x3e00008  jr          $ra
    ctx->pc = 0x68D308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D308u;
        // 0x68d30c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D310u;
}
