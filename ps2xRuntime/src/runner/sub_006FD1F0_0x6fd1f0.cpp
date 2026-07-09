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

// Function: sub_006FD1F0
// Address: 0x6fd1f0 - 0x6fd300
void sub_006FD1F0_0x6fd1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FD1F0_0x6fd1f0");
#endif

    switch (ctx->pc) {
        case 0x6fd258u: goto label_6fd258;
        default: break;
    }

    ctx->pc = 0x6fd1f0u;

    // 0x6fd1f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fd1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fd1f4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fd1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fd1f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fd1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fd1fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fd1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fd200: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6fd200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6fd204: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fd204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fd208: 0x2452df98  addiu       $s2, $v0, -0x2068
    ctx->pc = 0x6fd208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959000));
    // 0x6fd20c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FD20Cu;
    {
        const bool branch_taken_0x6fd20c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD20Cu;
        // 0x6fd210: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd20c) {
            ctx->pc = 0x6FD228u;
            goto label_6fd228;
        }
    }
    ctx->pc = 0x6FD214u;
    // 0x6fd214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fd214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd218: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FD218u;
    {
        const bool branch_taken_0x6fd218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD218u;
        // 0x6fd21c: 0x24117fff  addiu       $s1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd218) {
            ctx->pc = 0x6FD230u;
            goto label_6fd230;
        }
    }
    ctx->pc = 0x6FD220u;
    // 0x6fd220: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6FD220u;
    {
        const bool branch_taken_0x6fd220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD220u;
        // 0x6fd224: 0x92450004  lbu         $a1, 0x4($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd220) {
            ctx->pc = 0x6FD238u;
            goto label_6fd238;
        }
    }
    ctx->pc = 0x6FD228u;
label_6fd228:
    // 0x6fd228: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FD228u;
    {
        const bool branch_taken_0x6fd228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD228u;
        // 0x6fd22c: 0x9451df98  lhu         $s1, -0x2068($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294959000)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd228) {
            ctx->pc = 0x6FD234u;
            goto label_6fd234;
        }
    }
    ctx->pc = 0x6FD230u;
label_6fd230:
    // 0x6fd230: 0x96510002  lhu         $s1, 0x2($s2)
    ctx->pc = 0x6fd230u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_6fd234:
    // 0x6fd234: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x6fd234u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_6fd238:
    // 0x6fd238: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fd238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fd23c: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fd23cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fd240: 0x24c63858  addiu       $a2, $a2, 0x3858
    ctx->pc = 0x6fd240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14424));
    // 0x6fd244: 0x24e73868  addiu       $a3, $a3, 0x3868
    ctx->pc = 0x6fd244u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14440));
    // 0x6fd248: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6fd248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd24c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6fd24cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fd250: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FD250u;
    SET_GPR_U32(ctx, 31, 0x6FD258u);
    ctx->pc = 0x6FD254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD250u;
    // 0x6fd254: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FD250u, 0x6FD258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD258u;
label_6fd258:
    // 0x6fd258: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6fd258u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd25c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fd25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fd260: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fd260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd264: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6fd264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd268: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x6fd268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fd26c: 0x246682d8  addiu       $a2, $v1, -0x7D28
    ctx->pc = 0x6fd26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x6fd270: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6fd270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fd274: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x6fd274u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd278: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x6fd278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6fd27c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fd27cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd280: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x6fd280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x6fd284: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FD284u;
    {
        const bool branch_taken_0x6fd284 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD284u;
        // 0x6fd288: 0xac670010  sw          $a3, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd284) {
            ctx->pc = 0x6FD2ACu;
            goto label_6fd2ac;
        }
    }
    ctx->pc = 0x6FD28Cu;
    // 0x6fd28c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6fd28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6fd290: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FD290u;
    {
        const bool branch_taken_0x6fd290 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fd290) {
            ctx->pc = 0x6FD294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FD290u;
            // 0x6fd294: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FD298u;
            goto label_6fd298;
        }
    }
    ctx->pc = 0x6FD298u;
label_6fd298:
    // 0x6fd298: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x6fd298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd29c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x6fd29cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fd2a0: 0x1012  mflo        $v0
    ctx->pc = 0x6fd2a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fd2a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FD2A4u;
    {
        const bool branch_taken_0x6fd2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD2A4u;
        // 0x6fd2a8: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd2a4) {
            ctx->pc = 0x6FD2B0u;
            goto label_6fd2b0;
        }
    }
    ctx->pc = 0x6FD2ACu;
label_6fd2ac:
    // 0x6fd2ac: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x6fd2acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_6fd2b0:
    // 0x6fd2b0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fd2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd2b4: 0x250382d8  addiu       $v1, $t0, -0x7D28
    ctx->pc = 0x6fd2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935256));
    // 0x6fd2b8: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6fd2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd2bc: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x6fd2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fd2c0: 0x92480005  lbu         $t0, 0x5($s2)
    ctx->pc = 0x6fd2c0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x6fd2c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fd2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fd2c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fd2c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd2cc: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6fd2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fd2d0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x6fd2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fd2d4: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x6fd2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x6fd2d8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6fd2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd2dc: 0xaca90000  sw          $t1, 0x0($a1)
    ctx->pc = 0x6fd2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
    // 0x6fd2e0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fd2e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd2e4: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x6fd2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
    // 0x6fd2e8: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x6fd2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x6fd2ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fd2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fd2f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fd2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fd2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD2F4u;
        // 0x6fd2f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD2FCu;
    // 0x6fd2fc: 0x0  nop
    ctx->pc = 0x6fd2fcu;
    // NOP
}
