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

// Function: sub_003FEBA8
// Address: 0x3feba8 - 0x3fec70
void sub_003FEBA8_0x3feba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FEBA8_0x3feba8");
#endif

    switch (ctx->pc) {
        case 0x3fec10u: goto label_3fec10;
        default: break;
    }

    ctx->pc = 0x3feba8u;

    // 0x3feba8: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x3feba8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x3febac: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x3febacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
    // 0x3febb0: 0xa4a0001e  sh          $zero, 0x1E($a1)
    ctx->pc = 0x3febb0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x3febb4: 0x8c890018  lw          $t1, 0x18($a0)
    ctx->pc = 0x3febb4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3febb8: 0x55200003  bnel        $t1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FEBB8u;
    {
        const bool branch_taken_0x3febb8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x3febb8) {
            ctx->pc = 0x3FEBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEBB8u;
            // 0x3febbc: 0x8c870024  lw          $a3, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEBC8u;
            goto label_3febc8;
        }
    }
    ctx->pc = 0x3FEBC0u;
    // 0x3febc0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FEBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEBC0u;
        // 0x3febc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FEBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FEBC8u;
label_3febc8:
    // 0x3febc8: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x3FEBC8u;
    {
        const bool branch_taken_0x3febc8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3febc8) {
            ctx->pc = 0x3FEC64u;
            goto label_3fec64;
        }
    }
    ctx->pc = 0x3FEBD0u;
    // 0x3febd0: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x3febd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x3febd4: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x3febd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x3febd8: 0x5448000d  bnel        $v0, $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x3FEBD8u;
    {
        const bool branch_taken_0x3febd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x3febd8) {
            ctx->pc = 0x3FEBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEBD8u;
            // 0x3febdc: 0x8ce70000  lw          $a3, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEC10u;
            goto label_3fec10;
        }
    }
    ctx->pc = 0x3FEBE0u;
    // 0x3febe0: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x3febe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x3febe4: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3febe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3febe8: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FEBE8u;
    {
        const bool branch_taken_0x3febe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3febe8) {
            ctx->pc = 0x3FEBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEBE8u;
            // 0x3febec: 0x8ce70000  lw          $a3, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEC10u;
            goto label_3fec10;
        }
    }
    ctx->pc = 0x3FEBF0u;
    // 0x3febf0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3febf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3febf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3febf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3febf8: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x3febf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x3febfc: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x3febfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x3fec00: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x3fec00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3fec04: 0xa4a4001e  sh          $a0, 0x1E($a1)
    ctx->pc = 0x3fec04u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 4));
    // 0x3fec08: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3FEC08u;
    {
        const bool branch_taken_0x3fec08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEC08u;
        // 0x3fec0c: 0xaca30024  sw          $v1, 0x24($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fec08) {
            ctx->pc = 0x3FEC54u;
            goto label_3fec54;
        }
    }
    ctx->pc = 0x3FEC10u;
label_3fec10:
    // 0x3fec10: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x3FEC10u;
    {
        const bool branch_taken_0x3fec10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fec10) {
            ctx->pc = 0x3FEC64u;
            goto label_3fec64;
        }
    }
    ctx->pc = 0x3FEC18u;
    // 0x3fec18: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x3fec18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x3fec1c: 0x5448fffc  bnel        $v0, $t0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3FEC1Cu;
    {
        const bool branch_taken_0x3fec1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x3fec1c) {
            ctx->pc = 0x3FEC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEC1Cu;
            // 0x3fec20: 0x8ce70000  lw          $a3, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEC10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fec10;
        }
    }
    ctx->pc = 0x3FEC24u;
    // 0x3fec24: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x3fec24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x3fec28: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3fec28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3fec2c: 0x5462fff8  bnel        $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3FEC2Cu;
    {
        const bool branch_taken_0x3fec2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fec2c) {
            ctx->pc = 0x3FEC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FEC2Cu;
            // 0x3fec30: 0x8ce70000  lw          $a3, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FEC10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fec10;
        }
    }
    ctx->pc = 0x3FEC34u;
    // 0x3fec34: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3fec34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3fec38: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3fec38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3fec3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3fec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fec40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fec40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fec44: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x3fec44u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x3fec48: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x3fec48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3fec4c: 0xa4a4001e  sh          $a0, 0x1E($a1)
    ctx->pc = 0x3fec4cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 4));
    // 0x3fec50: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x3fec50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
label_3fec54:
    // 0x3fec54: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FEC54u;
    {
        const bool branch_taken_0x3fec54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fec54) {
            ctx->pc = 0x3FEC64u;
            goto label_3fec64;
        }
    }
    ctx->pc = 0x3FEC5Cu;
    // 0x3fec5c: 0x94a2001c  lhu         $v0, 0x1C($a1)
    ctx->pc = 0x3fec5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x3fec60: 0xa4e2001c  sh          $v0, 0x1C($a3)
    ctx->pc = 0x3fec60u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 28), (uint16_t)GPR_U32(ctx, 2));
label_3fec64:
    // 0x3fec64: 0x3e00008  jr          $ra
    ctx->pc = 0x3FEC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FEC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEC64u;
        // 0x3fec68: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FEC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FEC6Cu;
    // 0x3fec6c: 0x0  nop
    ctx->pc = 0x3fec6cu;
    // NOP
}
