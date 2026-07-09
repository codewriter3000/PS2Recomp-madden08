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

// Function: FUN_00630688
// Address: 0x630688 - 0x630748
void FUN_00630688_0x630688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00630688_0x630688");
#endif

    ctx->pc = 0x630688u;

    // 0x630688: 0x90820038  lbu         $v0, 0x38($a0)
    ctx->pc = 0x630688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x63068c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x63068cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630690: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x630690u;
    {
        const bool branch_taken_0x630690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630690u;
        // 0x630694: 0x24087f6e  addiu       $t0, $zero, 0x7F6E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32622));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630690) {
            ctx->pc = 0x63069Cu;
            goto label_63069c;
        }
    }
    ctx->pc = 0x630698u;
    // 0x630698: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x630698u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_63069c:
    // 0x63069c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x63069cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6306a0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6306a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6306a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6306a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6306a8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x6306a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6306ac: 0x43202a  slt         $a0, $v0, $v1
    ctx->pc = 0x6306acu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6306b0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6306B0u;
    {
        const bool branch_taken_0x6306b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6306B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6306B0u;
        // 0x6306b4: 0x3c0200bf  lui         $v0, 0xBF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)191 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6306b0) {
            ctx->pc = 0x6306C8u;
            goto label_6306c8;
        }
    }
    ctx->pc = 0x6306B8u;
    // 0x6306b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6306b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6306bc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6306bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6306c0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6306C0u;
    {
        const bool branch_taken_0x6306c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6306C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6306C0u;
        // 0x6306c4: 0xc81021  addu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6306c0) {
            ctx->pc = 0x630724u;
            goto label_630724;
        }
    }
    ctx->pc = 0x6306C8u;
label_6306c8:
    // 0x6306c8: 0x3c0700c0  lui         $a3, 0xC0
    ctx->pc = 0x6306c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)192 << 16));
    // 0x6306cc: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x6306ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6306d0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6306D0u;
    {
        const bool branch_taken_0x6306d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6306D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6306D0u;
        // 0x6306d4: 0xc81021  addu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6306d0) {
            ctx->pc = 0x630724u;
            goto label_630724;
        }
    }
    ctx->pc = 0x6306D8u;
    // 0x6306d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6306D8u;
    {
        const bool branch_taken_0x6306d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6306DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6306D8u;
        // 0x6306dc: 0xe3102a  slt         $v0, $a3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6306d8) {
            ctx->pc = 0x6306E8u;
            goto label_6306e8;
        }
    }
    ctx->pc = 0x6306E0u;
    // 0x6306e0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6306E0u;
    {
        const bool branch_taken_0x6306e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6306E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6306E0u;
        // 0x6306e4: 0xc81023  subu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6306e0) {
            ctx->pc = 0x630724u;
            goto label_630724;
        }
    }
    ctx->pc = 0x6306E8u;
label_6306e8:
    // 0x6306e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6306e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6306ec: 0xc82023  subu        $a0, $a2, $t0
    ctx->pc = 0x6306ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x6306f0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x6306f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6306f4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6306F4u;
    {
        const bool branch_taken_0x6306f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6306F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6306F4u;
        // 0x6306f8: 0x3c0200bf  lui         $v0, 0xBF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)191 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6306f4) {
            ctx->pc = 0x63072Cu;
            goto label_63072c;
        }
    }
    ctx->pc = 0x6306FCu;
    // 0x6306fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6306fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x630700: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x630700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x630704: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x630704u;
    {
        const bool branch_taken_0x630704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630704u;
        // 0x630708: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630704) {
            ctx->pc = 0x630718u;
            goto label_630718;
        }
    }
    ctx->pc = 0x63070Cu;
    // 0x63070c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x63070cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x630710: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x630710u;
    {
        const bool branch_taken_0x630710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x630714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630710u;
        // 0x630714: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630710) {
            ctx->pc = 0x63072Cu;
            goto label_63072c;
        }
    }
    ctx->pc = 0x630718u;
label_630718:
    // 0x630718: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x630718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x63071c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63071Cu;
    {
        const bool branch_taken_0x63071c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63071Cu;
        // 0x630720: 0xc81021  addu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63071c) {
            ctx->pc = 0x63072Cu;
            goto label_63072c;
        }
    }
    ctx->pc = 0x630724u;
label_630724:
    // 0x630724: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x630724u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630728: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x630728u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_63072c:
    // 0x63072c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x63072cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x630730: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x630730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x630734: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x630734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x630738: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x630738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63073c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x63073cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x630740: 0x3e00008  jr          $ra
    ctx->pc = 0x630740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630740u;
        // 0x630744: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630748u;
}
