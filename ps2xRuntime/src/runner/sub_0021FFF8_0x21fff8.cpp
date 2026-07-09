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

// Function: sub_0021FFF8
// Address: 0x21fff8 - 0x220058
void sub_0021FFF8_0x21fff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FFF8_0x21fff8");
#endif

    switch (ctx->pc) {
        case 0x220034u: goto label_220034;
        case 0x220040u: goto label_220040;
        default: break;
    }

    ctx->pc = 0x21fff8u;

    // 0x21fff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21fffc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21fffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x220000: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x220000u;
    {
        const bool branch_taken_0x220000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x220004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220000u;
        // 0x220004: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220000) {
            ctx->pc = 0x22000Cu;
            goto label_22000c;
        }
    }
    ctx->pc = 0x220008u;
    // 0x220008: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x220008u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_22000c:
    // 0x22000c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x22000cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x220010: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x220010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x220014: 0x24820360  addiu       $v0, $a0, 0x360
    ctx->pc = 0x220014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 864));
    // 0x220018: 0xac800360  sw          $zero, 0x360($a0)
    ctx->pc = 0x220018u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x940360u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940360u, _value); } while (0);
    // 0x22001c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x22001cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x220020: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x220020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x220024: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x220024u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x94036Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94036Cu, _value); } while (0);
    // 0x220028: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x220028u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x940364u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940364u, _value); } while (0);
    // 0x22002c: 0xc08801e  jal         func_220078
    ctx->pc = 0x22002Cu;
    SET_GPR_U32(ctx, 31, 0x220034u);
    ctx->pc = 0x220030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22002Cu;
    // 0x220030: 0xac450008  sw          $a1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220078u, 0x22002Cu, 0x220034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220034u;
label_220034:
    // 0x220034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x220034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220038: 0xc087ffa  jal         func_21FFE8
    ctx->pc = 0x220038u;
    SET_GPR_U32(ctx, 31, 0x220040u);
    ctx->pc = 0x22003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220038u;
    // 0x22003c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFE8u, 0x220038u, 0x220040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220040u;
label_220040:
    // 0x220040: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x220040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x220044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x220048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22004c: 0x3e00008  jr          $ra
    ctx->pc = 0x22004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22004Cu;
        // 0x220050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22004Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220054u;
    // 0x220054: 0x0  nop
    ctx->pc = 0x220054u;
    // NOP
}
