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

// Function: sub_001F1320
// Address: 0x1f1320 - 0x1f13d8
void sub_001F1320_0x1f1320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1320_0x1f1320");
#endif

    switch (ctx->pc) {
        case 0x1f1374u: goto label_1f1374;
        case 0x1f13bcu: goto label_1f13bc;
        default: break;
    }

    ctx->pc = 0x1f1320u;

    // 0x1f1320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1324: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f1324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f1328: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f1328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f132c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f132cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f1330: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x1f1330u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x1f1334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1338: 0x26033fa8  addiu       $v1, $s0, 0x3FA8
    ctx->pc = 0x1f1338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16296));
    // 0x1f133c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f133cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f1340: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1f1340u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x883FB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FB0u, _value); } while (0);
    // 0x1f1344: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1f1344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1348: 0xae003fa8  sw          $zero, 0x3FA8($s0)
    ctx->pc = 0x1f1348u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883FA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FA8u, _value); } while (0);
    // 0x1f134c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f134cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1350: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x1f1350u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883FACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x883FACu, _value); } while (0);
    // 0x1f1354: 0x24a5f8a8  addiu       $a1, $a1, -0x758
    ctx->pc = 0x1f1354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965416));
    // 0x1f1358: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1f1358u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883FB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FB4u, _value); } while (0);
    // 0x1f135c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f135cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1360: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f1360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1364: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1f1364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f1368: 0x240a000d  addiu       $t2, $zero, 0xD
    ctx->pc = 0x1f1368u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1f136c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F136Cu;
    SET_GPR_U32(ctx, 31, 0x1F1374u);
    ctx->pc = 0x1F1370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F136Cu;
    // 0x1f1370: 0x240b000e  addiu       $t3, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F136Cu, 0x1F1374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1374u;
label_1f1374:
    // 0x1f1374: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f1374u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1378: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1378u;
    {
        const bool branch_taken_0x1f1378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1378u;
        // 0x1f137c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1378) {
            ctx->pc = 0x1F139Cu;
            goto label_1f139c;
        }
    }
    ctx->pc = 0x1F1380u;
    // 0x1f1380: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f1380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f1384: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1384u;
    {
        const bool branch_taken_0x1f1384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1384u;
        // 0x1f1388: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1384) {
            ctx->pc = 0x1F139Cu;
            goto label_1f139c;
        }
    }
    ctx->pc = 0x1F138Cu;
    // 0x1f138c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F138Cu;
    {
        const bool branch_taken_0x1f138c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F138Cu;
        // 0x1f1390: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f138c) {
            ctx->pc = 0x1F139Cu;
            goto label_1f139c;
        }
    }
    ctx->pc = 0x1F1394u;
    // 0x1f1394: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1394u;
    {
        const bool branch_taken_0x1f1394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1394u;
        // 0x1f1398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1394) {
            ctx->pc = 0x1F13A4u;
            goto label_1f13a4;
        }
    }
    ctx->pc = 0x1F139Cu;
label_1f139c:
    // 0x1f139c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f139cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f13a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f13a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f13a4:
    // 0x1f13a4: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F13A4u;
    {
        const bool branch_taken_0x1f13a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f13a4) {
            ctx->pc = 0x1F13A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F13A4u;
            // 0x1f13a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F13C4u;
            goto label_1f13c4;
        }
    }
    ctx->pc = 0x1F13ACu;
    // 0x1f13ac: 0x8e043fa8  lw          $a0, 0x3FA8($s0)
    ctx->pc = 0x1f13acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16296)));
    // 0x1f13b0: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f13b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f13b4: 0xc1feb1e  jal         func_7FAC78
    ctx->pc = 0x1F13B4u;
    SET_GPR_U32(ctx, 31, 0x1F13BCu);
    ctx->pc = 0x1F13B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F13B4u;
    // 0x1f13b8: 0x24a50fb0  addiu       $a1, $a1, 0xFB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAC78u, 0x1F13B4u, 0x1F13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F13BCu;
label_1f13bc:
    // 0x1f13bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f13bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f13c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f13c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f13c4:
    // 0x1f13c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f13c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f13c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f13c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f13cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F13CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F13D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F13CCu;
        // 0x1f13d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F13CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F13D4u;
    // 0x1f13d4: 0x0  nop
    ctx->pc = 0x1f13d4u;
    // NOP
}
