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

// Function: FUN_002196c8
// Address: 0x2196c8 - 0x219770
void FUN_002196c8_0x2196c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002196c8_0x2196c8");
#endif

    switch (ctx->pc) {
        case 0x219738u: goto label_219738;
        case 0x219758u: goto label_219758;
        default: break;
    }

    ctx->pc = 0x2196c8u;

    // 0x2196c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2196c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2196cc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2196ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2196d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2196d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2196d4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2196d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2196d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2196d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2196dc: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x2196dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x2196e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2196E0u;
    {
        const bool branch_taken_0x2196e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2196E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2196E0u;
        // 0x2196e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2196e0) {
            ctx->pc = 0x219740u;
            goto label_219740;
        }
    }
    ctx->pc = 0x2196E8u;
    // 0x2196e8: 0x3c024554  lui         $v0, 0x4554
    ctx->pc = 0x2196e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17748 << 16));
    // 0x2196ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2196ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2196f0: 0x34425845  ori         $v0, $v0, 0x5845
    ctx->pc = 0x2196f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22597);
    // 0x2196f4: 0x24830300  addiu       $v1, $a0, 0x300
    ctx->pc = 0x2196f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 768));
    // 0x2196f8: 0xac820300  sw          $v0, 0x300($a0)
    ctx->pc = 0x2196f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x940300u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940300u, _value); } while (0);
    // 0x2196fc: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x2196fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x219700: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x219700u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x940304u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940304u, _value); } while (0);
    // 0x219704: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x219704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x219708: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x219708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x21970c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x21970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219710: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x219710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x219714: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x219714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x219718: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x219718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x940308u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940308u, _value); } while (0);
    // 0x21971c: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x21971cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x219720: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x219720u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x940310u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940310u, _value); } while (0);
    // 0x219724: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x219724u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x94030Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94030Cu, _value); } while (0);
    // 0x219728: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x219728u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x940314u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940314u, _value); } while (0);
    // 0x21972c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x21972cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x219730: 0xc1fe2e0  jal         func_7F8B80
    ctx->pc = 0x219730u;
    SET_GPR_U32(ctx, 31, 0x219738u);
    ctx->pc = 0x219734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219730u;
    // 0x219734: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B80u, 0x219730u, 0x219738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219738u;
label_219738:
    // 0x219738: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x219738u;
    {
        const bool branch_taken_0x219738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219738u;
        // 0x21973c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219738) {
            ctx->pc = 0x219760u;
            goto label_219760;
        }
    }
    ctx->pc = 0x219740u;
label_219740:
    // 0x219740: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x219740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x219744: 0x3c044554  lui         $a0, 0x4554
    ctx->pc = 0x219744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17748 << 16));
    // 0x219748: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x219748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21974c: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x21974cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x219750: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x219750u;
    SET_GPR_U32(ctx, 31, 0x219758u);
    ctx->pc = 0x219754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219750u;
    // 0x219754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x219750u, 0x219758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219758u;
label_219758:
    // 0x219758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x219758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21975c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21975cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_219760:
    // 0x219760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219764: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x219764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219768: 0x3e00008  jr          $ra
    ctx->pc = 0x219768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219768u;
        // 0x21976c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219770u;
}
