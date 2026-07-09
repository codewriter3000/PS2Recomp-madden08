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

// Function: sub_006FC2A8
// Address: 0x6fc2a8 - 0x6fc360
void sub_006FC2A8_0x6fc2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FC2A8_0x6fc2a8");
#endif

    switch (ctx->pc) {
        case 0x6fc2d4u: goto label_6fc2d4;
        case 0x6fc2fcu: goto label_6fc2fc;
        default: break;
    }

    ctx->pc = 0x6fc2a8u;

    // 0x6fc2a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fc2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fc2ac: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6fc2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fc2b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fc2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fc2b4: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6fc2b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
    // 0x6fc2b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fc2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fc2bc: 0x9622dec0  lhu         $v0, -0x2140($s1)
    ctx->pc = 0x6fc2bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86DEC0u));
    // 0x6fc2c0: 0x2630dec0  addiu       $s0, $s1, -0x2140
    ctx->pc = 0x6fc2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958784));
    // 0x6fc2c4: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6FC2C4u;
    {
        const bool branch_taken_0x6fc2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FC2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC2C4u;
        // 0x6fc2c8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc2c4) {
            ctx->pc = 0x6FC348u;
            goto label_6fc348;
        }
    }
    ctx->pc = 0x6FC2CCu;
    // 0x6fc2cc: 0xc1bd6ea  jal         func_6F5BA8
    ctx->pc = 0x6FC2CCu;
    SET_GPR_U32(ctx, 31, 0x6FC2D4u);
    ctx->pc = 0x6F5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5BA8u, 0x6FC2CCu, 0x6FC2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC2D4u;
label_6fc2d4:
    // 0x6fc2d4: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x6fc2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6fc2d8: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fc2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fc2dc: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fc2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fc2e0: 0x24c63770  addiu       $a2, $a2, 0x3770
    ctx->pc = 0x6fc2e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14192));
    // 0x6fc2e4: 0x9624dec0  lhu         $a0, -0x2140($s1)
    ctx->pc = 0x6fc2e4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294958784)));
    // 0x6fc2e8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6fc2e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6fc2ec: 0x24e73780  addiu       $a3, $a3, 0x3780
    ctx->pc = 0x6fc2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14208));
    // 0x6fc2f0: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x6fc2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6fc2f4: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FC2F4u;
    SET_GPR_U32(ctx, 31, 0x6FC2FCu);
    ctx->pc = 0x6FC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC2F4u;
    // 0x6fc2f8: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FC2F4u, 0x6FC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC2FCu;
label_6fc2fc:
    // 0x6fc2fc: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x6fc2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x6fc300: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x6fc300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x6fc304: 0x920b0005  lbu         $t3, 0x5($s0)
    ctx->pc = 0x6fc304u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6fc308: 0x24a28268  addiu       $v0, $a1, -0x7D98
    ctx->pc = 0x6fc308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935144));
    // 0x6fc30c: 0x9624dec0  lhu         $a0, -0x2140($s1)
    ctx->pc = 0x6fc30cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294958784)));
    // 0x6fc310: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x6fc310u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6fc314: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6fc314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc318: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6fc318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fc31c: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x6fc31cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fc320: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x6fc320u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x6fc324: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x6fc324u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc328: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x6fc328u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938270u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938270u, _value); } while (0);
    // 0x6fc32c: 0xaca38268  sw          $v1, -0x7D98($a1)
    ctx->pc = 0x6fc32cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938268u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938268u, _value); } while (0);
    // 0x6fc330: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x6fc330u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x938274u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938274u, _value); } while (0);
    // 0x6fc334: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x6fc334u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x938278u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938278u, _value); } while (0);
    // 0x6fc338: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x6fc338u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x93827Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93827Cu, _value); } while (0);
    // 0x6fc33c: 0xac490018  sw          $t1, 0x18($v0)
    ctx->pc = 0x6fc33cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x938280u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938280u, _value); } while (0);
    // 0x6fc340: 0xac4a001c  sw          $t2, 0x1C($v0)
    ctx->pc = 0x6fc340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x938284u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938284u, _value); } while (0);
    // 0x6fc344: 0xac4b0004  sw          $t3, 0x4($v0)
    ctx->pc = 0x6fc344u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x93826Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93826Cu, _value); } while (0);
label_6fc348:
    // 0x6fc348: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fc348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fc34c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fc34cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc350: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fc350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc354: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC354u;
        // 0x6fc358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC35Cu;
    // 0x6fc35c: 0x0  nop
    ctx->pc = 0x6fc35cu;
    // NOP
}
