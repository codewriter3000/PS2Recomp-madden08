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

// Function: FUN_008422d8
// Address: 0x8422d8 - 0x842380
void FUN_008422d8_0x8422d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008422d8_0x8422d8");
#endif

    switch (ctx->pc) {
        case 0x842320u: goto label_842320;
        default: break;
    }

    ctx->pc = 0x8422d8u;

    // 0x8422d8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x8422d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x8422dc: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x8422dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x8422e0: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x8422e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x8422e4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8422e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x8422e8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x8422e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x8422ec: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x8422ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x8422f0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x8422f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8422f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8422f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8422f8: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x8422f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x8422fc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x8422fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x842300: 0x90a70000  lbu         $a3, 0x0($a1)
    ctx->pc = 0x842300u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x842304: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x842304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x842308: 0x1860001b  blez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x842308u;
    {
        const bool branch_taken_0x842308 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x84230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842308u;
        // 0x84230c: 0x443004  sllv        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842308) {
            ctx->pc = 0x842378u;
            goto label_842378;
        }
    }
    ctx->pc = 0x842310u;
    // 0x842310: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x842310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842314: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x842314u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842318: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x842318u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x84231c: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x84231cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_842320:
    // 0x842320: 0xe61824  and         $v1, $a3, $a2
    ctx->pc = 0x842320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x842324: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842328: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x842328u;
    {
        const bool branch_taken_0x842328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x84232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842328u;
        // 0x84232c: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842328) {
            ctx->pc = 0x842338u;
            goto label_842338;
        }
    }
    ctx->pc = 0x842330u;
    // 0x842330: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x842330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x842334: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x842334u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_842338:
    // 0x842338: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x84233c: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x84233cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x842340: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842344: 0x14480009  bne         $v0, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x842344u;
    {
        const bool branch_taken_0x842344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x842348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842344u;
        // 0x842348: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842344) {
            ctx->pc = 0x84236Cu;
            goto label_84236c;
        }
    }
    ctx->pc = 0x84234Cu;
    // 0x84234c: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x84234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842350: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842354: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842354u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842358: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x84235c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x84235cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842360: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842364: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842364u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842368: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842368u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_84236c:
    // 0x84236c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x84236cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842370: 0x14a0ffeb  bnez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842370u;
    {
        const bool branch_taken_0x842370 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x842374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842370u;
        // 0x842374: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842370) {
            ctx->pc = 0x842320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842320;
        }
    }
    ctx->pc = 0x842378u;
label_842378:
    // 0x842378: 0x3e00008  jr          $ra
    ctx->pc = 0x842378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842380u;
}
