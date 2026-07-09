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

// Function: FUN_007cdbc0
// Address: 0x7cdbc0 - 0x7cdc48
void FUN_007cdbc0_0x7cdbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cdbc0_0x7cdbc0");
#endif

    switch (ctx->pc) {
        case 0x7cdbd8u: goto label_7cdbd8;
        default: break;
    }

    ctx->pc = 0x7cdbc0u;

    // 0x7cdbc0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7cdbc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdbc4: 0x8ce203bc  lw          $v0, 0x3BC($a3)
    ctx->pc = 0x7cdbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 956)));
    // 0x7cdbc8: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x7cdbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7cdbcc: 0x4c0001c  bltz        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x7CDBCCu;
    {
        const bool branch_taken_0x7cdbcc = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x7CDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDBCCu;
        // 0x7cdbd0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdbcc) {
            ctx->pc = 0x7CDC40u;
            goto label_7cdc40;
        }
    }
    ctx->pc = 0x7CDBD4u;
    // 0x7cdbd4: 0x8ce203c4  lw          $v0, 0x3C4($a3)
    ctx->pc = 0x7cdbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 964)));
label_7cdbd8:
    // 0x7cdbd8: 0x64080  sll         $t0, $a2, 2
    ctx->pc = 0x7cdbd8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7cdbdc: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7cdbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7cdbe0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7cdbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7cdbe4: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x7cdbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cdbe8: 0xc4a0003c  lwc1        $f0, 0x3C($a1)
    ctx->pc = 0x7cdbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cdbec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7cdbecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7cdbf0: 0x0  nop
    ctx->pc = 0x7cdbf0u;
    // NOP
    // 0x7cdbf4: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x7CDBF4u;
    {
        const bool branch_taken_0x7cdbf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7cdbf4) {
            ctx->pc = 0x7CDBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDBF4u;
            // 0x7cdbf8: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDC38u;
            goto label_7cdc38;
        }
    }
    ctx->pc = 0x7CDBFCu;
    // 0x7cdbfc: 0x10c40009  beq         $a2, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CDBFCu;
    {
        const bool branch_taken_0x7cdbfc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x7CDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDBFCu;
        // 0x7cdc00: 0xa0a00038  sb          $zero, 0x38($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 56), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdbfc) {
            ctx->pc = 0x7CDC24u;
            goto label_7cdc24;
        }
    }
    ctx->pc = 0x7CDC04u;
    // 0x7cdc04: 0x8ce203c4  lw          $v0, 0x3C4($a3)
    ctx->pc = 0x7cdc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 964)));
    // 0x7cdc08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7cdc08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7cdc0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7cdc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7cdc10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7cdc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7cdc14: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7cdc14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7cdc18: 0x8ce203c4  lw          $v0, 0x3C4($a3)
    ctx->pc = 0x7cdc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 964)));
    // 0x7cdc1c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7cdc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7cdc20: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7cdc20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_7cdc24:
    // 0x7cdc24: 0x8ce203bc  lw          $v0, 0x3BC($a3)
    ctx->pc = 0x7cdc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 956)));
    // 0x7cdc28: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x7cdc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7cdc2c: 0x2444fffe  addiu       $a0, $v0, -0x2
    ctx->pc = 0x7cdc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7cdc30: 0xace303bc  sw          $v1, 0x3BC($a3)
    ctx->pc = 0x7cdc30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 956), GPR_U32(ctx, 3));
    // 0x7cdc34: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7cdc34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7cdc38:
    // 0x7cdc38: 0x4c3ffe7  bgezl       $a2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7CDC38u;
    {
        const bool branch_taken_0x7cdc38 = (GPR_S32(ctx, 6) >= 0);
        if (branch_taken_0x7cdc38) {
            ctx->pc = 0x7CDC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CDC38u;
            // 0x7cdc3c: 0x8ce203c4  lw          $v0, 0x3C4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 964)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CDBD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cdbd8;
        }
    }
    ctx->pc = 0x7CDC40u;
label_7cdc40:
    // 0x7cdc40: 0x3e00008  jr          $ra
    ctx->pc = 0x7CDC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CDC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CDC48u;
}
