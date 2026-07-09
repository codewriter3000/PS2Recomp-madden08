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

// Function: sub_0079D2E0
// Address: 0x79d2e0 - 0x79d380
void sub_0079D2E0_0x79d2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079D2E0_0x79d2e0");
#endif

    switch (ctx->pc) {
        case 0x79d358u: goto label_79d358;
        default: break;
    }

    ctx->pc = 0x79d2e0u;

    // 0x79d2e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79d2e4: 0x3c03007a  lui         $v1, 0x7A
    ctx->pc = 0x79d2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)122 << 16));
    // 0x79d2e8: 0x3c05007a  lui         $a1, 0x7A
    ctx->pc = 0x79d2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)122 << 16));
    // 0x79d2ec: 0x2463d2b8  addiu       $v1, $v1, -0x2D48
    ctx->pc = 0x79d2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955704));
    // 0x79d2f0: 0x24a5d1b8  addiu       $a1, $a1, -0x2E48
    ctx->pc = 0x79d2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955448));
    // 0x79d2f4: 0xa4820026  sh          $v0, 0x26($a0)
    ctx->pc = 0x79d2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x79d2f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79d2f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d2fc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x79d2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x79d300: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x79d300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x79d304: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x79d304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x79d308: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x79d308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x79d30c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x79d30cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x79d310: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x79d310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x79d314: 0xa080001b  sb          $zero, 0x1B($a0)
    ctx->pc = 0x79d314u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x79d318: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x79d318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x79d31c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x79d31cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x79d320: 0x3e00008  jr          $ra
    ctx->pc = 0x79D320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D320u;
        // 0x79d324: 0xa4800024  sh          $zero, 0x24($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D328u;
    // 0x79d328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79d328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x79d32c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x79d32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x79d330: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x79d330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x79d334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d338: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x79d338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x79d33c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79d344: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x79d344u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79d348: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79d348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d34c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x79d34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d350: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x79D350u;
    SET_GPR_U32(ctx, 31, 0x79D358u);
    ctx->pc = 0x79D354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D350u;
    // 0x79d354: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x79D350u, 0x79D358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D358u;
label_79d358:
    // 0x79d358: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x79d358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79d35c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79d35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d360: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79d360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79d364: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x79d364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x79d368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79d368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79d36c: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x79d36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x79d370: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79d370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79d374: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x79d374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79d378: 0x3e00008  jr          $ra
    ctx->pc = 0x79D378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D378u;
        // 0x79d37c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D380u;
}
