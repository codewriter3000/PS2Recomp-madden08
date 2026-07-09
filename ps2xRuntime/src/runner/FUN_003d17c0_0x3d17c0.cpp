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

// Function: FUN_003d17c0
// Address: 0x3d17c0 - 0x3d1830
void FUN_003d17c0_0x3d17c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d17c0_0x3d17c0");
#endif

    switch (ctx->pc) {
        case 0x3d17fcu: goto label_3d17fc;
        case 0x3d1808u: goto label_3d1808;
        case 0x3d181cu: goto label_3d181c;
        default: break;
    }

    ctx->pc = 0x3d17c0u;

    // 0x3d17c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d17c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d17c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d17c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d17c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d17c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d17cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d17ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d17d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d17d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d17d4: 0x24423f40  addiu       $v0, $v0, 0x3F40
    ctx->pc = 0x3d17d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16192));
    // 0x3d17d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d17d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d17dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d17dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d17e0: 0x24633f70  addiu       $v1, $v1, 0x3F70
    ctx->pc = 0x3d17e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16240));
    // 0x3d17e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d17e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d17e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d17e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d17ec: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d17ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d17f0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d17f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d17f4: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D17F4u;
    SET_GPR_U32(ctx, 31, 0x3D17FCu);
    ctx->pc = 0x3D17F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D17F4u;
    // 0x3d17f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D17F4u, 0x3D17FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D17FCu;
label_3d17fc:
    // 0x3d17fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d17fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1800: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1800u;
    SET_GPR_U32(ctx, 31, 0x3D1808u);
    ctx->pc = 0x3D1804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1800u;
    // 0x3d1804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1800u, 0x3D1808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1808u;
label_3d1808:
    // 0x3d1808: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1808u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d180c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D180Cu;
    {
        const bool branch_taken_0x3d180c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D180Cu;
        // 0x3d1810: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d180c) {
            ctx->pc = 0x3D1820u;
            goto label_3d1820;
        }
    }
    ctx->pc = 0x3D1814u;
    // 0x3d1814: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1814u;
    SET_GPR_U32(ctx, 31, 0x3D181Cu);
    ctx->pc = 0x3D1818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1814u;
    // 0x3d1818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1814u, 0x3D181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D181Cu;
label_3d181c:
    // 0x3d181c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d181cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1820:
    // 0x3d1820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1828: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1828u;
        // 0x3d182c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1830u;
}
