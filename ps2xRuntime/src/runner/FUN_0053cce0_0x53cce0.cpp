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

// Function: FUN_0053cce0
// Address: 0x53cce0 - 0x53ce1c
void FUN_0053cce0_0x53cce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053cce0_0x53cce0");
#endif

    switch (ctx->pc) {
        case 0x53cd1cu: goto label_53cd1c;
        case 0x53cd38u: goto label_53cd38;
        case 0x53cd50u: goto label_53cd50;
        case 0x53cd68u: goto label_53cd68;
        case 0x53cd78u: goto label_53cd78;
        case 0x53cda8u: goto label_53cda8;
        case 0x53cdb0u: goto label_53cdb0;
        case 0x53cdbcu: goto label_53cdbc;
        case 0x53cdc8u: goto label_53cdc8;
        case 0x53cdd8u: goto label_53cdd8;
        case 0x53cde4u: goto label_53cde4;
        default: break;
    }

    ctx->pc = 0x53cce0u;

    // 0x53cce0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53cce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53cce4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53cce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cce8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53cce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53ccec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53ccecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ccf0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53ccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53ccf4: 0x241014f0  addiu       $s0, $zero, 0x14F0
    ctx->pc = 0x53ccf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53ccf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53ccf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53ccfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x53ccfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x53cd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x53cd04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53cd04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd08: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x53cd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x53cd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53cd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53cd10: 0x9624000c  lhu         $a0, 0xC($s1)
    ctx->pc = 0x53cd10u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd14: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x53CD14u;
    SET_GPR_U32(ctx, 31, 0x53CD1Cu);
    ctx->pc = 0x53CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CD14u;
    // 0x53cd18: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x53CD14u, 0x53CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD1Cu;
label_53cd1c:
    // 0x53cd1c: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x53cd1cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53cd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x53cd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd28: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x53cd28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53cd2c: 0x3012  mflo        $a2
    ctx->pc = 0x53cd2cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53cd30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53CD30u;
    SET_GPR_U32(ctx, 31, 0x53CD38u);
    ctx->pc = 0x53CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CD30u;
    // 0x53cd34: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53CD30u, 0x53CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD38u;
label_53cd38:
    // 0x53cd38: 0x9624000c  lhu         $a0, 0xC($s1)
    ctx->pc = 0x53cd38u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd3c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x53cd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53cd40: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x53cd40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x53cd44: 0x2812  mflo        $a1
    ctx->pc = 0x53cd44u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x53cd48: 0xc153e20  jal         func_54F880
    ctx->pc = 0x53CD48u;
    SET_GPR_U32(ctx, 31, 0x53CD50u);
    ctx->pc = 0x54F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F880u, 0x53CD48u, 0x53CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD50u;
label_53cd50:
    // 0x53cd50: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x53cd50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cd54: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x53CD54u;
    {
        const bool branch_taken_0x53cd54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CD54u;
        // 0x53cd58: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53cd54) {
            ctx->pc = 0x53CDF8u;
            goto label_53cdf8;
        }
    }
    ctx->pc = 0x53CD5Cu;
    // 0x53cd5c: 0x2413000b  addiu       $s3, $zero, 0xB
    ctx->pc = 0x53cd5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x53cd60: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x53cd60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd64: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x53cd64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_53cd68:
    // 0x53cd68: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x53cd68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x53cd6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53cd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd70: 0xc150050  jal         func_540140
    ctx->pc = 0x53CD70u;
    SET_GPR_U32(ctx, 31, 0x53CD78u);
    ctx->pc = 0x53CD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CD70u;
    // 0x53cd74: 0x269414f0  addiu       $s4, $s4, 0x14F0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 5360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540140u, 0x53CD70u, 0x53CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CD78u;
label_53cd78:
    // 0x53cd78: 0x253001a  div         $zero, $s2, $s3
    ctx->pc = 0x53cd78u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x53cd7c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x53CD7Cu;
    {
        const bool branch_taken_0x53cd7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x53cd7c) {
            ctx->pc = 0x53CD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53CD7Cu;
            // 0x53cd80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x53CD84u;
            goto label_53cd84;
        }
    }
    ctx->pc = 0x53CD84u;
label_53cd84:
    // 0x53cd84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x53cd84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53cd88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53cd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cd90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x53cd90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x53cd94: 0x3012  mflo        $a2
    ctx->pc = 0x53cd94u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x53cd98: 0x3810  mfhi        $a3
    ctx->pc = 0x53cd98u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x53cd9c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x53cd9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x53cda0: 0xc14f682  jal         func_53DA08
    ctx->pc = 0x53CDA0u;
    SET_GPR_U32(ctx, 31, 0x53CDA8u);
    ctx->pc = 0x53CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDA0u;
    // 0x53cda4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53DA08u, 0x53CDA0u, 0x53CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDA8u;
label_53cda8:
    // 0x53cda8: 0xc16fd50  jal         func_5BF540
    ctx->pc = 0x53CDA8u;
    SET_GPR_U32(ctx, 31, 0x53CDB0u);
    ctx->pc = 0x53CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDA8u;
    // 0x53cdac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF540u, 0x53CDA8u, 0x53CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDB0u;
label_53cdb0:
    // 0x53cdb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53cdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cdb4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x53CDB4u;
    SET_GPR_U32(ctx, 31, 0x53CDBCu);
    ctx->pc = 0x53CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDB4u;
    // 0x53cdb8: 0x26050bfc  addiu       $a1, $s0, 0xBFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x53CDB4u, 0x53CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDBCu;
label_53cdbc:
    // 0x53cdbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53cdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cdc0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x53CDC0u;
    SET_GPR_U32(ctx, 31, 0x53CDC8u);
    ctx->pc = 0x53CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDC0u;
    // 0x53cdc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x53CDC0u, 0x53CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDC8u;
label_53cdc8:
    // 0x53cdc8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x53cdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x53cdcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53cdccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53cdd0: 0xc153e7a  jal         func_54F9E8
    ctx->pc = 0x53CDD0u;
    SET_GPR_U32(ctx, 31, 0x53CDD8u);
    ctx->pc = 0x53CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDD0u;
    // 0x53cdd4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F9E8u, 0x53CDD0u, 0x53CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDD8u;
label_53cdd8:
    // 0x53cdd8: 0xae020c24  sw          $v0, 0xC24($s0)
    ctx->pc = 0x53cdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3108), GPR_U32(ctx, 2));
    // 0x53cddc: 0xc14f2b4  jal         func_53CAD0
    ctx->pc = 0x53CDDCu;
    SET_GPR_U32(ctx, 31, 0x53CDE4u);
    ctx->pc = 0x53CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CDDCu;
    // 0x53cde0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53CAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53CAD0u, 0x53CDDCu, 0x53CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CDE4u;
label_53cde4:
    // 0x53cde4: 0xa2000bf6  sb          $zero, 0xBF6($s0)
    ctx->pc = 0x53cde4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3062), (uint8_t)GPR_U32(ctx, 0));
    // 0x53cde8: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x53cde8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x53cdec: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x53cdecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x53cdf0: 0x5440ffdd  bnel        $v0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x53CDF0u;
    {
        const bool branch_taken_0x53cdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53cdf0) {
            ctx->pc = 0x53CDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53CDF0u;
            // 0x53cdf4: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53CD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53cd68;
        }
    }
    ctx->pc = 0x53CDF8u;
label_53cdf8:
    // 0x53cdf8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53cdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53cdfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53cdfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ce00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53ce00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53ce04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53ce04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53ce08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x53ce08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ce0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53ce0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ce10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ce10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ce14: 0x3e00008  jr          $ra
    ctx->pc = 0x53CE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE14u;
        // 0x53ce18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CE1Cu;
}
