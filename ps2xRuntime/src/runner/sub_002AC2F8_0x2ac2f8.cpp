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

// Function: sub_002AC2F8
// Address: 0x2ac2f8 - 0x2ac368
void sub_002AC2F8_0x2ac2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC2F8_0x2ac2f8");
#endif

    switch (ctx->pc) {
        case 0x2ac31cu: goto label_2ac31c;
        default: break;
    }

    ctx->pc = 0x2ac2f8u;

    // 0x2ac2f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ac2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ac2fc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2ac2fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac300: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac308: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ac308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ac30c: 0x24a5fd40  addiu       $a1, $a1, -0x2C0
    ctx->pc = 0x2ac30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966592));
    // 0x2ac310: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ac310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ac314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC314u;
    SET_GPR_U32(ctx, 31, 0x2AC31Cu);
    ctx->pc = 0x2AC318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC314u;
    // 0x2ac318: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC314u, 0x2AC31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC31Cu;
label_2ac31c:
    // 0x2ac31c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2ac31cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac320: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AC320u;
    {
        const bool branch_taken_0x2ac320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC320u;
        // 0x2ac324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac320) {
            ctx->pc = 0x2AC344u;
            goto label_2ac344;
        }
    }
    ctx->pc = 0x2AC328u;
    // 0x2ac328: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ac328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ac32c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC32Cu;
    {
        const bool branch_taken_0x2ac32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC32Cu;
        // 0x2ac330: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac32c) {
            ctx->pc = 0x2AC344u;
            goto label_2ac344;
        }
    }
    ctx->pc = 0x2AC334u;
    // 0x2ac334: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC334u;
    {
        const bool branch_taken_0x2ac334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC334u;
        // 0x2ac338: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac334) {
            ctx->pc = 0x2AC344u;
            goto label_2ac344;
        }
    }
    ctx->pc = 0x2AC33Cu;
    // 0x2ac33c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC33Cu;
    {
        const bool branch_taken_0x2ac33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC33Cu;
        // 0x2ac340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac33c) {
            ctx->pc = 0x2AC34Cu;
            goto label_2ac34c;
        }
    }
    ctx->pc = 0x2AC344u;
label_2ac344:
    // 0x2ac344: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ac344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ac348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ac348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ac34c:
    // 0x2ac34c: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AC34Cu;
    {
        const bool branch_taken_0x2ac34c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC34Cu;
        // 0x2ac350: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac34c) {
            ctx->pc = 0x2AC358u;
            goto label_2ac358;
        }
    }
    ctx->pc = 0x2AC354u;
    // 0x2ac354: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2ac354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ac358:
    // 0x2ac358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac35c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC35Cu;
        // 0x2ac360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC364u;
    // 0x2ac364: 0x0  nop
    ctx->pc = 0x2ac364u;
    // NOP
}
