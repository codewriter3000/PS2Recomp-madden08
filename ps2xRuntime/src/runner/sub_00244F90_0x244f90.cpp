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

// Function: sub_00244F90
// Address: 0x244f90 - 0x2450d8
void sub_00244F90_0x244f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244F90_0x244f90");
#endif

    switch (ctx->pc) {
        case 0x244fdcu: goto label_244fdc;
        case 0x244fe4u: goto label_244fe4;
        case 0x245048u: goto label_245048;
        case 0x245064u: goto label_245064;
        case 0x245094u: goto label_245094;
        case 0x2450b0u: goto label_2450b0;
        case 0x2450c0u: goto label_2450c0;
        default: break;
    }

    ctx->pc = 0x244f90u;

    // 0x244f90: 0x9782e286  lhu         $v0, -0x1D7A($gp)
    ctx->pc = 0x244f90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959750)));
    // 0x244f94: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x244f94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x244f98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x244f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x244f9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x244f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x244fa0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x244fa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x244fa4: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x244FA4u;
    {
        const bool branch_taken_0x244fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244FA4u;
        // 0x244fa8: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244fa4) {
            ctx->pc = 0x2450C0u;
            goto label_2450c0;
        }
    }
    ctx->pc = 0x244FACu;
    // 0x244fac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x244facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x244fb0: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x244fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x244fb4: 0x24424c68  addiu       $v0, $v0, 0x4C68
    ctx->pc = 0x244fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19560));
    // 0x244fb8: 0x26310904  addiu       $s1, $s1, 0x904
    ctx->pc = 0x244fb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2308));
    // 0x244fbc: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x244fbcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884C6Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884C6Cu, _value); } while (0);
    // 0x244fc0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x244fc4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x244fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244fc8: 0x24a5f330  addiu       $a1, $a1, -0xCD0
    ctx->pc = 0x244fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964016));
    // 0x244fcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x244fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244fd0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x244fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x244FD4u;
    SET_GPR_U32(ctx, 31, 0x244FDCu);
    ctx->pc = 0x244FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244FD4u;
    // 0x244fd8: 0x2628000a  addiu       $t0, $s1, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x244FD4u, 0x244FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244FDCu;
label_244fdc:
    // 0x244fdc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x244FDCu;
    SET_GPR_U32(ctx, 31, 0x244FE4u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x244FDCu, 0x244FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244FE4u;
label_244fe4:
    // 0x244fe4: 0x262cfffc  addiu       $t4, $s1, -0x4
    ctx->pc = 0x244fe4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x244fe8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x244FE8u;
    {
        const bool branch_taken_0x244fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244fe8) {
            ctx->pc = 0x244FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244FE8u;
            // 0x244fec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x244FF0u;
            goto label_244ff0;
        }
    }
    ctx->pc = 0x244FF0u;
label_244ff0:
    // 0x244ff0: 0x9583000e  lhu         $v1, 0xE($t4)
    ctx->pc = 0x244ff0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 14)));
    // 0x244ff4: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x244ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x244ff8: 0x8d860004  lw          $a2, 0x4($t4)
    ctx->pc = 0x244ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x244ffc: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x244ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x245000: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x245000u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x245004: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x245004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x245008: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x245008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x24500c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x24500cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x245010: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x245010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x245014: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x245014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x245018: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x245018u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24501c: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x24501cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x245020: 0x27ab0044  addiu       $t3, $sp, 0x44
    ctx->pc = 0x245020u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x245024: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x245024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x245028: 0x24a5f360  addiu       $a1, $a1, -0xCA0
    ctx->pc = 0x245028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964064));
    // 0x24502c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24502cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245030: 0x26260004  addiu       $a2, $s1, 0x4
    ctx->pc = 0x245030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x245034: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x245034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x245038: 0x1812  mflo        $v1
    ctx->pc = 0x245038u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x24503c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24503cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x245040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x245040u;
    SET_GPR_U32(ctx, 31, 0x245048u);
    ctx->pc = 0x245044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245040u;
    // 0x245044: 0xa183000d  sb          $v1, 0xD($t4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 12), 13), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x245040u, 0x245048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245048u;
label_245048:
    // 0x245048: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x245048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x24504c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24504cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245050: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x245050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x245054: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x245054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x245058: 0xae23fffc  sw          $v1, -0x4($s1)
    ctx->pc = 0x245058u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967292), GPR_U32(ctx, 3));
    // 0x24505c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x24505Cu;
    SET_GPR_U32(ctx, 31, 0x245064u);
    ctx->pc = 0x245060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24505Cu;
    // 0x245060: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x24505Cu, 0x245064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245064u;
label_245064:
    // 0x245064: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x245064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x245068: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x245068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24506c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24506cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x245070: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x245070u;
    {
        const bool branch_taken_0x245070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245070) {
            ctx->pc = 0x245074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245070u;
            // 0x245074: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245078u;
            goto label_245078;
        }
    }
    ctx->pc = 0x245078u;
label_245078:
    // 0x245078: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x245078u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x24507c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24507cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x245080: 0x24a5eb30  addiu       $a1, $a1, -0x14D0
    ctx->pc = 0x245080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961968));
    // 0x245084: 0x3012  mflo        $a2
    ctx->pc = 0x245084u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x245088: 0x3810  mfhi        $a3
    ctx->pc = 0x245088u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x24508c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24508Cu;
    SET_GPR_U32(ctx, 31, 0x245094u);
    ctx->pc = 0x245090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24508Cu;
    // 0x245090: 0x26240025  addiu       $a0, $s1, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24508Cu, 0x245094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245094u;
label_245094:
    // 0x245094: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x245094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x245098: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x245098u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x24509c: 0x2610b928  addiu       $s0, $s0, -0x46D8
    ctx->pc = 0x24509cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949160));
    // 0x2450a0: 0x2624002d  addiu       $a0, $s1, 0x2D
    ctx->pc = 0x2450a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 45));
    // 0x2450a4: 0x24c600a0  addiu       $a2, $a2, 0xA0
    ctx->pc = 0x2450a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    // 0x2450a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2450A8u;
    SET_GPR_U32(ctx, 31, 0x2450B0u);
    ctx->pc = 0x2450ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2450A8u;
    // 0x2450ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2450A8u, 0x2450B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2450B0u;
label_2450b0:
    // 0x2450b0: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x2450b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2450b4: 0x26240035  addiu       $a0, $s1, 0x35
    ctx->pc = 0x2450b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 53));
    // 0x2450b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2450B8u;
    SET_GPR_U32(ctx, 31, 0x2450C0u);
    ctx->pc = 0x2450BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2450B8u;
    // 0x2450bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2450B8u, 0x2450C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2450C0u;
label_2450c0:
    // 0x2450c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2450c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2450c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2450c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2450c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2450c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2450cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2450CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2450D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2450CCu;
        // 0x2450d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2450CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2450D4u;
    // 0x2450d4: 0x0  nop
    ctx->pc = 0x2450d4u;
    // NOP
}
