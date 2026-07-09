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

// Function: sub_005701E0
// Address: 0x5701e0 - 0x570280
void sub_005701E0_0x5701e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005701E0_0x5701e0");
#endif

    switch (ctx->pc) {
        case 0x570210u: goto label_570210;
        case 0x570230u: goto label_570230;
        case 0x570254u: goto label_570254;
        case 0x57025cu: goto label_57025c;
        case 0x570264u: goto label_570264;
        default: break;
    }

    ctx->pc = 0x5701e0u;

    // 0x5701e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5701e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5701e4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5701e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5701e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5701e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5701ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5701ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5701f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5701f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5701f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5701f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5701f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5701f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5701fc: 0x2412020c  addiu       $s2, $zero, 0x20C
    ctx->pc = 0x5701fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 524));
    // 0x570200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x570200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x570204: 0xac620208  sw          $v0, 0x208($v1)
    ctx->pc = 0x570204u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 520), GPR_U32(ctx, 2));
    // 0x570208: 0xac600248  sw          $zero, 0x248($v1)
    ctx->pc = 0x570208u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 584), GPR_U32(ctx, 0));
    // 0x57020c: 0x0  nop
    ctx->pc = 0x57020cu;
    // NOP
label_570210:
    // 0x570210: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x570210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570214: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x570214u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x570218: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x570218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x57021c: 0x8c43020c  lw          $v1, 0x20C($v0)
    ctx->pc = 0x57021cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 524)));
    // 0x570220: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x570220u;
    {
        const bool branch_taken_0x570220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x570224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570220u;
        // 0x570224: 0xb22821  addu        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570220) {
            ctx->pc = 0x57023Cu;
            goto label_57023c;
        }
    }
    ctx->pc = 0x570228u;
    // 0x570228: 0xc1654aa  jal         func_5952A8
    ctx->pc = 0x570228u;
    SET_GPR_U32(ctx, 31, 0x570230u);
    ctx->pc = 0x57022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570228u;
    // 0x57022c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5952A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5952A8u, 0x570228u, 0x570230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570230u;
label_570230:
    // 0x570230: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x570230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x570234: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x570234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x570238: 0xac40020c  sw          $zero, 0x20C($v0)
    ctx->pc = 0x570238u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 524), GPR_U32(ctx, 0));
label_57023c:
    // 0x57023c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x57023cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x570240: 0x2e22000f  sltiu       $v0, $s1, 0xF
    ctx->pc = 0x570240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x570244: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x570244u;
    {
        const bool branch_taken_0x570244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x570248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570244u;
        // 0x570248: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x570244) {
            ctx->pc = 0x570210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_570210;
        }
    }
    ctx->pc = 0x57024Cu;
    // 0x57024c: 0xc1655f8  jal         func_5957E0
    ctx->pc = 0x57024Cu;
    SET_GPR_U32(ctx, 31, 0x570254u);
    ctx->pc = 0x570250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57024Cu;
    // 0x570250: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5957E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5957E0u, 0x57024Cu, 0x570254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570254u;
label_570254:
    // 0x570254: 0xc1655f8  jal         func_5957E0
    ctx->pc = 0x570254u;
    SET_GPR_U32(ctx, 31, 0x57025Cu);
    ctx->pc = 0x570258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x570254u;
    // 0x570258: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5957E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5957E0u, 0x570254u, 0x57025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57025Cu;
label_57025c:
    // 0x57025c: 0xc1655f8  jal         func_5957E0
    ctx->pc = 0x57025Cu;
    SET_GPR_U32(ctx, 31, 0x570264u);
    ctx->pc = 0x570260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57025Cu;
    // 0x570260: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5957E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5957E0u, 0x57025Cu, 0x570264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x570264u;
label_570264:
    // 0x570264: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x570264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x570268: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x570268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57026c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57026cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x570270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x570270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x570274: 0x3e00008  jr          $ra
    ctx->pc = 0x570274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x570278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x570274u;
        // 0x570278: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x570274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57027Cu;
    // 0x57027c: 0x0  nop
    ctx->pc = 0x57027cu;
    // NOP
}
