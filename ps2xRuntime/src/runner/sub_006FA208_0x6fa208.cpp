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

// Function: sub_006FA208
// Address: 0x6fa208 - 0x6fa2a0
void sub_006FA208_0x6fa208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FA208_0x6fa208");
#endif

    switch (ctx->pc) {
        case 0x6fa224u: goto label_6fa224;
        case 0x6fa24cu: goto label_6fa24c;
        default: break;
    }

    ctx->pc = 0x6fa208u;

    // 0x6fa208: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6fa208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6fa20c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6fa20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6fa210: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6fa210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6fa214: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6fa214u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6fa218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fa218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fa21c: 0xc1bd6ea  jal         func_6F5BA8
    ctx->pc = 0x6FA21Cu;
    SET_GPR_U32(ctx, 31, 0x6FA224u);
    ctx->pc = 0x6FA220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA21Cu;
    // 0x6fa220: 0x2630dc38  addiu       $s0, $s1, -0x23C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5BA8u, 0x6FA21Cu, 0x6FA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA224u;
label_6fa224:
    // 0x6fa224: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x6fa224u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6fa228: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fa228u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fa22c: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fa22cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fa230: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x6fa230u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa234: 0x9624dc38  lhu         $a0, -0x23C8($s1)
    ctx->pc = 0x6fa234u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294958136)));
    // 0x6fa238: 0x24c63620  addiu       $a2, $a2, 0x3620
    ctx->pc = 0x6fa238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13856));
    // 0x6fa23c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6fa23cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6fa240: 0x24e73630  addiu       $a3, $a3, 0x3630
    ctx->pc = 0x6fa240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13872));
    // 0x6fa244: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FA244u;
    SET_GPR_U32(ctx, 31, 0x6FA24Cu);
    ctx->pc = 0x6FA248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA244u;
    // 0x6fa248: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FA244u, 0x6FA24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA24Cu;
label_6fa24c:
    // 0x6fa24c: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x6fa24cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6fa250: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x6fa250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x6fa254: 0x92090005  lbu         $t1, 0x5($s0)
    ctx->pc = 0x6fa254u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6fa258: 0x24a28100  addiu       $v0, $a1, -0x7F00
    ctx->pc = 0x6fa258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934784));
    // 0x6fa25c: 0x9624dc38  lhu         $a0, -0x23C8($s1)
    ctx->pc = 0x6fa25cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294958136)));
    // 0x6fa260: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x6fa260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6fa264: 0x97a60000  lhu         $a2, 0x0($sp)
    ctx->pc = 0x6fa264u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa268: 0x97a70004  lhu         $a3, 0x4($sp)
    ctx->pc = 0x6fa268u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fa26c: 0x97a80008  lhu         $t0, 0x8($sp)
    ctx->pc = 0x6fa26cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fa270: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x6fa270u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938104u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938104u, _value); } while (0);
    // 0x6fa274: 0xa4a38100  sh          $v1, -0x7F00($a1)
    ctx->pc = 0x6fa274u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938100u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938100u, _value); } while (0);
    // 0x6fa278: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6fa278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fa27c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6fa27cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fa280: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fa280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fa284: 0xa4460006  sh          $a2, 0x6($v0)
    ctx->pc = 0x6fa284u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x938106u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938106u, _value); } while (0);
    // 0x6fa288: 0xa4470008  sh          $a3, 0x8($v0)
    ctx->pc = 0x6fa288u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x938108u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938108u, _value); } while (0);
    // 0x6fa28c: 0xa448000a  sh          $t0, 0xA($v0)
    ctx->pc = 0x6fa28cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x93810Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x93810Au, _value); } while (0);
    // 0x6fa290: 0xa4490002  sh          $t1, 0x2($v0)
    ctx->pc = 0x6fa290u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x938102u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938102u, _value); } while (0);
    // 0x6fa294: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA294u;
        // 0x6fa298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA29Cu;
    // 0x6fa29c: 0x0  nop
    ctx->pc = 0x6fa29cu;
    // NOP
}
