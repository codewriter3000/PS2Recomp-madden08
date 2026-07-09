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

// Function: sub_00554160
// Address: 0x554160 - 0x554238
void sub_00554160_0x554160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554160_0x554160");
#endif

    switch (ctx->pc) {
        case 0x554190u: goto label_554190;
        case 0x5541d0u: goto label_5541d0;
        default: break;
    }

    ctx->pc = 0x554160u;

    // 0x554160: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x554160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x554164: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x554164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554168: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x554168u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55416c: 0x94e40b1e  lhu         $a0, 0xB1E($a3)
    ctx->pc = 0x55416cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2846)));
    // 0x554170: 0x8c43c468  lw          $v1, -0x3B98($v0)
    ctx->pc = 0x554170u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91C468u));
    // 0x554174: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x554174u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554178: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x554178u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55417c: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x55417Cu;
    {
        const bool branch_taken_0x55417c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x554180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55417Cu;
        // 0x554180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55417c) {
            ctx->pc = 0x5541ACu;
            goto label_5541ac;
        }
    }
    ctx->pc = 0x554184u;
    // 0x554184: 0x2504c468  addiu       $a0, $t0, -0x3B98
    ctx->pc = 0x554184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952040));
    // 0x554188: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x554188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x55418c: 0x0  nop
    ctx->pc = 0x55418cu;
    // NOP
label_554190:
    // 0x554190: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x554190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x554194: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x554194u;
    {
        const bool branch_taken_0x554194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x554198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554194u;
        // 0x554198: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554194) {
            ctx->pc = 0x5541ACu;
            goto label_5541ac;
        }
    }
    ctx->pc = 0x55419Cu;
    // 0x55419c: 0x94e30b1e  lhu         $v1, 0xB1E($a3)
    ctx->pc = 0x55419cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2846)));
    // 0x5541a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5541a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5541a4: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5541A4u;
    {
        const bool branch_taken_0x5541a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5541a4) {
            ctx->pc = 0x5541A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5541A4u;
            // 0x5541a8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554190;
        }
    }
    ctx->pc = 0x5541ACu;
label_5541ac:
    // 0x5541ac: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x5541acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5541b0: 0x54a20011  bnel        $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5541B0u;
    {
        const bool branch_taken_0x5541b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x5541b0) {
            ctx->pc = 0x5541B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5541B0u;
            // 0x5541b4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5541F8u;
            goto label_5541f8;
        }
    }
    ctx->pc = 0x5541B8u;
    // 0x5541b8: 0x2503c468  addiu       $v1, $t0, -0x3B98
    ctx->pc = 0x5541b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952040));
    // 0x5541bc: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x5541bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5541c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5541C0u;
    {
        const bool branch_taken_0x5541c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5541C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5541C0u;
        // 0x5541c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5541c0) {
            ctx->pc = 0x5541ECu;
            goto label_5541ec;
        }
    }
    ctx->pc = 0x5541C8u;
    // 0x5541c8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x5541c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x5541cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5541ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5541d0:
    // 0x5541d0: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x5541d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x5541d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5541D4u;
    {
        const bool branch_taken_0x5541d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5541D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5541D4u;
        // 0x5541d8: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5541d4) {
            ctx->pc = 0x5541ECu;
            goto label_5541ec;
        }
    }
    ctx->pc = 0x5541DCu;
    // 0x5541dc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5541dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5541e0: 0x0  nop
    ctx->pc = 0x5541e0u;
    // NOP
    // 0x5541e4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5541E4u;
    {
        const bool branch_taken_0x5541e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5541e4) {
            ctx->pc = 0x5541E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5541E4u;
            // 0x5541e8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5541D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5541d0;
        }
    }
    ctx->pc = 0x5541ECu;
label_5541ec:
    // 0x5541ec: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x5541ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5541f0: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5541F0u;
    {
        const bool branch_taken_0x5541f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5541F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5541F0u;
        // 0x5541f4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5541f0) {
            ctx->pc = 0x55422Cu;
            goto label_55422c;
        }
    }
    ctx->pc = 0x5541F8u;
label_5541f8:
    // 0x5541f8: 0x2502c468  addiu       $v0, $t0, -0x3B98
    ctx->pc = 0x5541f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952040));
    // 0x5541fc: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x5541fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x554200: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x554200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x554204: 0x24450005  addiu       $a1, $v0, 0x5
    ctx->pc = 0x554204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x554208: 0x1241821  addu        $v1, $t1, $a0
    ctx->pc = 0x554208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x55420c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x55420cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x554210: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x554210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x554214: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x554214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x554218: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x554218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x55421c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x55421cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x554220: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x554220u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x554224: 0x94e20b1e  lhu         $v0, 0xB1E($a3)
    ctx->pc = 0x554224u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2846)));
    // 0x554228: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x554228u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_55422c:
    // 0x55422c: 0x3e00008  jr          $ra
    ctx->pc = 0x55422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55422Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554234u;
    // 0x554234: 0x0  nop
    ctx->pc = 0x554234u;
    // NOP
}
