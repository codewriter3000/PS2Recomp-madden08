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

// Function: FUN_003a12f8
// Address: 0x3a12f8 - 0x3a1350
void FUN_003a12f8_0x3a12f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a12f8_0x3a12f8");
#endif

    switch (ctx->pc) {
        case 0x3a1314u: goto label_3a1314;
        case 0x3a1328u: goto label_3a1328;
        case 0x3a1334u: goto label_3a1334;
        case 0x3a1340u: goto label_3a1340;
        default: break;
    }

    ctx->pc = 0x3a12f8u;

    // 0x3a12f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a12f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a12fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a12fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1300: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a1304: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3A1304u;
    {
        const bool branch_taken_0x3a1304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1304u;
        // 0x3a1308: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1304) {
            ctx->pc = 0x3A1338u;
            goto label_3a1338;
        }
    }
    ctx->pc = 0x3A130Cu;
    // 0x3a130c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A130Cu;
    SET_GPR_U32(ctx, 31, 0x3A1314u);
    ctx->pc = 0x3A1310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A130Cu;
    // 0x3a1310: 0x8f903dd8  lw          $s0, 0x3DD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A130Cu, 0x3A1314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1314u;
label_3a1314:
    // 0x3a1314: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a1314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1318: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a131c: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x3a131cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x3a1320: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A1320u;
    SET_GPR_U32(ctx, 31, 0x3A1328u);
    ctx->pc = 0x3A1324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1320u;
    // 0x3a1324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1320u, 0x3A1328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1328u;
label_3a1328:
    // 0x3a1328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a132c: 0xc0e3b7c  jal         func_38EDF0
    ctx->pc = 0x3A132Cu;
    SET_GPR_U32(ctx, 31, 0x3A1334u);
    ctx->pc = 0x3A1330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A132Cu;
    // 0x3a1330: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EDF0u, 0x3A132Cu, 0x3A1334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1334u;
label_3a1334:
    // 0x3a1334: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a1334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3a1338:
    // 0x3a1338: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1338u;
    SET_GPR_U32(ctx, 31, 0x3A1340u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1338u, 0x3A1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1340u;
label_3a1340:
    // 0x3a1340: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1348: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1348u;
        // 0x3a134c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1350u;
}
