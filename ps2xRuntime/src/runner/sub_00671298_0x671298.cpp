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

// Function: sub_00671298
// Address: 0x671298 - 0x671340
void sub_00671298_0x671298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00671298_0x671298");
#endif

    switch (ctx->pc) {
        case 0x671308u: goto label_671308;
        case 0x671324u: goto label_671324;
        default: break;
    }

    ctx->pc = 0x671298u;

    // 0x671298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x671298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67129c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x67129cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6712a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6712a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6712a4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6712a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6712a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6712a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6712ac: 0x91020010  lbu         $v0, 0x10($t0)
    ctx->pc = 0x6712acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6712b0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6712B0u;
    {
        const bool branch_taken_0x6712b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6712B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6712B0u;
        // 0x6712b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6712b0) {
            ctx->pc = 0x671310u;
            goto label_671310;
        }
    }
    ctx->pc = 0x6712B8u;
    // 0x6712b8: 0x3c024e41  lui         $v0, 0x4E41
    ctx->pc = 0x6712b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20033 << 16));
    // 0x6712bc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6712bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6712c0: 0x34425246  ori         $v0, $v0, 0x5246
    ctx->pc = 0x6712c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21062);
    // 0x6712c4: 0x24832fc8  addiu       $v1, $a0, 0x2FC8
    ctx->pc = 0x6712c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12232));
    // 0x6712c8: 0xac822fc8  sw          $v0, 0x2FC8($a0)
    ctx->pc = 0x6712c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932FC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FC8u, _value); } while (0);
    // 0x6712cc: 0x3c070080  lui         $a3, 0x80
    ctx->pc = 0x6712ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    // 0x6712d0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x6712d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932FCCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FCCu, _value); } while (0);
    // 0x6712d4: 0x24e78070  addiu       $a3, $a3, -0x7F90
    ctx->pc = 0x6712d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934640));
    // 0x6712d8: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x6712d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x6712dc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6712dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6712e0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6712e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6712e4: 0x24a58000  addiu       $a1, $a1, -0x8000
    ctx->pc = 0x6712e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934528));
    // 0x6712e8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6712e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x932FD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FD0u, _value); } while (0);
    // 0x6712ec: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x6712ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6712f0: 0xac690010  sw          $t1, 0x10($v1)
    ctx->pc = 0x6712f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x932FD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FD8u, _value); } while (0);
    // 0x6712f4: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x6712f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x932FD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FD4u, _value); } while (0);
    // 0x6712f8: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x6712f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x932FDCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932FDCu, _value); } while (0);
    // 0x6712fc: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6712fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x671300: 0xc1fe30a  jal         func_7F8C28
    ctx->pc = 0x671300u;
    SET_GPR_U32(ctx, 31, 0x671308u);
    ctx->pc = 0x671304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671300u;
    // 0x671304: 0x8d060004  lw          $a2, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8C28u, 0x671300u, 0x671308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671308u;
label_671308:
    // 0x671308: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x671308u;
    {
        const bool branch_taken_0x671308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671308u;
        // 0x67130c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671308) {
            ctx->pc = 0x67132Cu;
            goto label_67132c;
        }
    }
    ctx->pc = 0x671310u;
label_671310:
    // 0x671310: 0x8d05000c  lw          $a1, 0xC($t0)
    ctx->pc = 0x671310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x671314: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671314u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x671318: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x671318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67131c: 0xc1fe2c8  jal         func_7F8B20
    ctx->pc = 0x67131Cu;
    SET_GPR_U32(ctx, 31, 0x671324u);
    ctx->pc = 0x671320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67131Cu;
    // 0x671320: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x67131Cu, 0x671324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671324u;
label_671324:
    // 0x671324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x671324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x671328: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x671328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67132c:
    // 0x67132c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67132cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x671330: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x671330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x671334: 0x3e00008  jr          $ra
    ctx->pc = 0x671334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x671338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671334u;
        // 0x671338: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x671334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67133Cu;
    // 0x67133c: 0x0  nop
    ctx->pc = 0x67133cu;
    // NOP
}
