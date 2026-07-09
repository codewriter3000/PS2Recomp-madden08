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

// Function: FUN_006421a8
// Address: 0x6421a8 - 0x6422c0
void FUN_006421a8_0x6421a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006421a8_0x6421a8");
#endif

    switch (ctx->pc) {
        case 0x6421d0u: goto label_6421d0;
        case 0x6422b4u: goto label_6422b4;
        default: break;
    }

    ctx->pc = 0x6421a8u;

    // 0x6421a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6421a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6421ac: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6421acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6421b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6421b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6421b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6421b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6421b8: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x6421b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6421bc: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x6421bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6421c0: 0x240b7fff  addiu       $t3, $zero, 0x7FFF
    ctx->pc = 0x6421c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6421c4: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x6421c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6421c8: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x6421c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x6421cc: 0x0  nop
    ctx->pc = 0x6421ccu;
    // NOP
label_6421d0:
    // 0x6421d0: 0x693021  addu        $a2, $v1, $t1
    ctx->pc = 0x6421d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x6421d4: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x6421d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6421d8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x6421d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6421dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6421DCu;
    {
        const bool branch_taken_0x6421dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6421dc) {
            ctx->pc = 0x6421E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6421DCu;
            // 0x6421e0: 0xa0cc0000  sb          $t4, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6421E4u;
            goto label_6421e4;
        }
    }
    ctx->pc = 0x6421E4u;
label_6421e4:
    // 0x6421e4: 0xe82818  mult        $a1, $a3, $t0
    ctx->pc = 0x6421e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6421e8: 0x8f82a038  lw          $v0, -0x5FC8($gp)
    ctx->pc = 0x6421e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x6421ec: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x6421ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x6421f0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6421f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6421f4: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6421f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6421f8: 0x8f83a038  lw          $v1, -0x5FC8($gp)
    ctx->pc = 0x6421f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x6421fc: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x6421fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x642200: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x642200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x642204: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x642204u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x642208: 0x8f82a038  lw          $v0, -0x5FC8($gp)
    ctx->pc = 0x642208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x64220c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x64220cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x642210: 0xa0470002  sb          $a3, 0x2($v0)
    ctx->pc = 0x642210u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x642214: 0x8f83a038  lw          $v1, -0x5FC8($gp)
    ctx->pc = 0x642214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x642218: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x642218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x64221c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x64221cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x642220: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x642220u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x642224: 0x8f84a038  lw          $a0, -0x5FC8($gp)
    ctx->pc = 0x642224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x642228: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x642228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64222c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x64222cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x642230: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x642230u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x642234: 0x8f82a038  lw          $v0, -0x5FC8($gp)
    ctx->pc = 0x642234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x642238: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x642238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x64223c: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x64223cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x642240: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x642240u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x642244: 0x8f83a038  lw          $v1, -0x5FC8($gp)
    ctx->pc = 0x642244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x642248: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x642248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x64224c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x64224Cu;
    {
        const bool branch_taken_0x64224c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x642250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64224Cu;
        // 0x642250: 0xa4cb0008  sh          $t3, 0x8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64224c) {
            ctx->pc = 0x642260u;
            goto label_642260;
        }
    }
    ctx->pc = 0x642254u;
    // 0x642254: 0x24a2ffec  addiu       $v0, $a1, -0x14
    ctx->pc = 0x642254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
    // 0x642258: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x642258u;
    {
        const bool branch_taken_0x642258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642258u;
        // 0x64225c: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642258) {
            ctx->pc = 0x642264u;
            goto label_642264;
        }
    }
    ctx->pc = 0x642260u;
label_642260:
    // 0x642260: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_642264:
    // 0x642264: 0xe82018  mult        $a0, $a3, $t0
    ctx->pc = 0x642264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x642268: 0x8f83a038  lw          $v1, -0x5FC8($gp)
    ctx->pc = 0x642268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x64226c: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x64226cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x642270: 0x10ea0004  beq         $a3, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x642270u;
    {
        const bool branch_taken_0x642270 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 10));
        ctx->pc = 0x642274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642270u;
        // 0x642274: 0x832821  addu        $a1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642270) {
            ctx->pc = 0x642284u;
            goto label_642284;
        }
    }
    ctx->pc = 0x642278u;
    // 0x642278: 0x24820014  addiu       $v0, $a0, 0x14
    ctx->pc = 0x642278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x64227c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64227Cu;
    {
        const bool branch_taken_0x64227c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x642280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64227Cu;
        // 0x642280: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64227c) {
            ctx->pc = 0x642288u;
            goto label_642288;
        }
    }
    ctx->pc = 0x642284u;
label_642284:
    // 0x642284: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x642284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_642288:
    // 0x642288: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x642288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x64228c: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x64228cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x642290: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x642290u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x642294: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x642294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x642298: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x642298u;
    {
        const bool branch_taken_0x642298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642298u;
        // 0x64229c: 0x71840  sll         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642298) {
            ctx->pc = 0x6421D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6421d0;
        }
    }
    ctx->pc = 0x6422A0u;
    // 0x6422a0: 0x8f82a038  lw          $v0, -0x5FC8($gp)
    ctx->pc = 0x6422a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942776)));
    // 0x6422a4: 0x2784a03c  addiu       $a0, $gp, -0x5FC4
    ctx->pc = 0x6422a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942780));
    // 0x6422a8: 0xaf80a040  sw          $zero, -0x5FC0($gp)
    ctx->pc = 0x6422a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942784), GPR_U32(ctx, 0));
    // 0x6422ac: 0xc1908b4  jal         func_6422D0
    ctx->pc = 0x6422ACu;
    SET_GPR_U32(ctx, 31, 0x6422B4u);
    ctx->pc = 0x6422B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6422ACu;
    // 0x6422b0: 0xaf82a03c  sw          $v0, -0x5FC4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942780), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6422D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6422D0u, 0x6422ACu, 0x6422B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6422B4u;
label_6422b4:
    // 0x6422b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6422b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6422b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6422B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6422BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6422B8u;
        // 0x6422bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6422B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6422C0u;
}
