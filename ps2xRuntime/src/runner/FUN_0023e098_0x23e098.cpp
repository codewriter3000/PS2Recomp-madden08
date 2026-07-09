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

// Function: FUN_0023e098
// Address: 0x23e098 - 0x23e4b0
void FUN_0023e098_0x23e098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023e098_0x23e098");
#endif

    switch (ctx->pc) {
        case 0x23e1f8u: goto label_23e1f8;
        case 0x23e20cu: goto label_23e20c;
        case 0x23e220u: goto label_23e220;
        case 0x23e228u: goto label_23e228;
        case 0x23e258u: goto label_23e258;
        case 0x23e26cu: goto label_23e26c;
        case 0x23e29cu: goto label_23e29c;
        case 0x23e2a8u: goto label_23e2a8;
        case 0x23e2fcu: goto label_23e2fc;
        case 0x23e310u: goto label_23e310;
        case 0x23e320u: goto label_23e320;
        case 0x23e328u: goto label_23e328;
        case 0x23e340u: goto label_23e340;
        case 0x23e354u: goto label_23e354;
        case 0x23e364u: goto label_23e364;
        case 0x23e36cu: goto label_23e36c;
        case 0x23e3d0u: goto label_23e3d0;
        case 0x23e42cu: goto label_23e42c;
        case 0x23e480u: goto label_23e480;
        default: break;
    }

    ctx->pc = 0x23e098u;

    // 0x23e098: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x23e098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x23e09c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x23e09cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x23e0a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x23e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0a4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x23e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x23e0a8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x23e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x23e0ac: 0x24c349f8  addiu       $v1, $a2, 0x49F8
    ctx->pc = 0x23e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 18936));
    // 0x23e0b0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x23e0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x23e0b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23e0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23e0b8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x23e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x23e0bc: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x23e0bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0c0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x23e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x23e0c4: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x23e0c4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0c8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x23e0cc: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x23e0ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0d0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x23e0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x23e0d4: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x23e0d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0d8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x23e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x23e0dc: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x23e0dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0e0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x23e0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x23e0e4: 0x3c1effff  lui         $fp, 0xFFFF
    ctx->pc = 0x23e0e4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65535 << 16));
    // 0x23e0e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23e0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x23e0ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23e0ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e0f0: 0x9787df38  lhu         $a3, -0x20C8($gp)
    ctx->pc = 0x23e0f0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958904)));
    // 0x23e0f4: 0x30a9ffff  andi        $t1, $a1, 0xFFFF
    ctx->pc = 0x23e0f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23e0f8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x23e0f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884A00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A00u, _value); } while (0);
    // 0x23e0fc: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x23e0fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x23e100: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x23e100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884A04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884A04u, _value); } while (0);
    // 0x23e104: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23e108: 0xacc049f8  sw          $zero, 0x49F8($a2)
    ctx->pc = 0x23e108u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8849F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8849F8u, _value); } while (0);
    // 0x23e10c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x23e10cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x23e110: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x23e110u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8849FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8849FCu, _value); } while (0);
    // 0x23e114: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x23e114u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x23e118: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x23e118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x23e11c: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x23e11cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x23e120: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x23e120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x23e124: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x23e124u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x23e128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e12c: 0x10e20014  beq         $a3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x23E12Cu;
    {
        const bool branch_taken_0x23e12c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x23E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E12Cu;
        // 0x23e130: 0x37deffff  ori         $fp, $fp, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e12c) {
            ctx->pc = 0x23E180u;
            goto label_23e180;
        }
    }
    ctx->pc = 0x23E134u;
    // 0x23e134: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x23e134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23e138: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23E138u;
    {
        const bool branch_taken_0x23e138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E138u;
        // 0x23e13c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e138) {
            ctx->pc = 0x23E150u;
            goto label_23e150;
        }
    }
    ctx->pc = 0x23E140u;
    // 0x23e140: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x23E140u;
    {
        const bool branch_taken_0x23e140 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E140u;
        // 0x23e144: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e140) {
            ctx->pc = 0x23E160u;
            goto label_23e160;
        }
    }
    ctx->pc = 0x23E148u;
    // 0x23e148: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23E148u;
    {
        const bool branch_taken_0x23e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e148) {
            ctx->pc = 0x23E1E8u;
            goto label_23e1e8;
        }
    }
    ctx->pc = 0x23E150u;
label_23e150:
    // 0x23e150: 0x10e20015  beq         $a3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23E150u;
    {
        const bool branch_taken_0x23e150 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x23E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E150u;
        // 0x23e154: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e150) {
            ctx->pc = 0x23E1A8u;
            goto label_23e1a8;
        }
    }
    ctx->pc = 0x23E158u;
    // 0x23e158: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x23E158u;
    {
        const bool branch_taken_0x23e158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e158) {
            ctx->pc = 0x23E1E8u;
            goto label_23e1e8;
        }
    }
    ctx->pc = 0x23E160u;
label_23e160:
    // 0x23e160: 0x3c154c50  lui         $s5, 0x4C50
    ctx->pc = 0x23e160u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19536 << 16));
    // 0x23e164: 0x3c124c50  lui         $s2, 0x4C50
    ctx->pc = 0x23e164u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19536 << 16));
    // 0x23e168: 0x3c145256  lui         $s4, 0x5256
    ctx->pc = 0x23e168u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21078 << 16));
    // 0x23e16c: 0x3c134449  lui         $s3, 0x4449
    ctx->pc = 0x23e16cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17481 << 16));
    // 0x23e170: 0x36b54652  ori         $s5, $s5, 0x4652
    ctx->pc = 0x23e170u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)18002);
    // 0x23e174: 0x36524652  ori         $s2, $s2, 0x4652
    ctx->pc = 0x23e174u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18002);
    // 0x23e178: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23E178u;
    {
        const bool branch_taken_0x23e178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E178u;
        // 0x23e17c: 0x36944f50  ori         $s4, $s4, 0x4F50 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)20304);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e178) {
            ctx->pc = 0x23E19Cu;
            goto label_23e19c;
        }
    }
    ctx->pc = 0x23E180u;
label_23e180:
    // 0x23e180: 0x3c154c50  lui         $s5, 0x4C50
    ctx->pc = 0x23e180u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19536 << 16));
    // 0x23e184: 0x3c124c50  lui         $s2, 0x4C50
    ctx->pc = 0x23e184u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19536 << 16));
    // 0x23e188: 0x3c144153  lui         $s4, 0x4153
    ctx->pc = 0x23e188u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16723 << 16));
    // 0x23e18c: 0x3c134449  lui         $s3, 0x4449
    ctx->pc = 0x23e18cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17481 << 16));
    // 0x23e190: 0x36b54652  ori         $s5, $s5, 0x4652
    ctx->pc = 0x23e190u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)18002);
    // 0x23e194: 0x36524652  ori         $s2, $s2, 0x4652
    ctx->pc = 0x23e194u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18002);
    // 0x23e198: 0x36945450  ori         $s4, $s4, 0x5450
    ctx->pc = 0x23e198u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)21584);
label_23e19c:
    // 0x23e19c: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x23e19cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
    // 0x23e1a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23E1A0u;
    {
        const bool branch_taken_0x23e1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1A0u;
        // 0x23e1a4: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e1a0) {
            ctx->pc = 0x23E1E4u;
            goto label_23e1e4;
        }
    }
    ctx->pc = 0x23E1A8u;
label_23e1a8:
    // 0x23e1a8: 0x8f82df3c  lw          $v0, -0x20C4($gp)
    ctx->pc = 0x23e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958908)));
    // 0x23e1ac: 0x3c154c50  lui         $s5, 0x4C50
    ctx->pc = 0x23e1acu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19536 << 16));
    // 0x23e1b0: 0x3c124c50  lui         $s2, 0x4C50
    ctx->pc = 0x23e1b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19536 << 16));
    // 0x23e1b4: 0x3c174c50  lui         $s7, 0x4C50
    ctx->pc = 0x23e1b4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19536 << 16));
    // 0x23e1b8: 0x3c143150  lui         $s4, 0x3150
    ctx->pc = 0x23e1b8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)12624 << 16));
    // 0x23e1bc: 0x3c133250  lui         $s3, 0x3250
    ctx->pc = 0x23e1bcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)12880 << 16));
    // 0x23e1c0: 0x3c1e4449  lui         $fp, 0x4449
    ctx->pc = 0x23e1c0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17481 << 16));
    // 0x23e1c4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x23e1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x23e1c8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x23e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x23e1cc: 0x36b54652  ori         $s5, $s5, 0x4652
    ctx->pc = 0x23e1ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)18002);
    // 0x23e1d0: 0x36524652  ori         $s2, $s2, 0x4652
    ctx->pc = 0x23e1d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)18002);
    // 0x23e1d4: 0x36f74652  ori         $s7, $s7, 0x4652
    ctx->pc = 0x23e1d4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)18002);
    // 0x23e1d8: 0x36944453  ori         $s4, $s4, 0x4453
    ctx->pc = 0x23e1d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)17491);
    // 0x23e1dc: 0x36734453  ori         $s3, $s3, 0x4453
    ctx->pc = 0x23e1dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)17491);
    // 0x23e1e0: 0x37de4750  ori         $fp, $fp, 0x4750
    ctx->pc = 0x23e1e0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)18256);
label_23e1e4:
    // 0x23e1e4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x23e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_23e1e8:
    // 0x23e1e8: 0x1522007b  bne         $t1, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x23E1E8u;
    {
        const bool branch_taken_0x23e1e8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x23E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E1E8u;
        // 0x23e1ec: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e1e8) {
            ctx->pc = 0x23E3D8u;
            goto label_23e3d8;
        }
    }
    ctx->pc = 0x23E1F0u;
    // 0x23e1f0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E1F0u;
    SET_GPR_U32(ctx, 31, 0x23E1F8u);
    ctx->pc = 0x23E1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E1F0u;
    // 0x23e1f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E1F0u, 0x23E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E1F8u;
label_23e1f8:
    // 0x23e1f8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x23e1f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x23e1fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23E1FCu;
    {
        const bool branch_taken_0x23e1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e1fc) {
            ctx->pc = 0x23E218u;
            goto label_23e218;
        }
    }
    ctx->pc = 0x23E204u;
    // 0x23e204: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E204u;
    SET_GPR_U32(ctx, 31, 0x23E20Cu);
    ctx->pc = 0x23E208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E204u;
    // 0x23e208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E204u, 0x23E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E20Cu;
label_23e20c:
    // 0x23e20c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x23e20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x23e210: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23E210u;
    {
        const bool branch_taken_0x23e210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E210u;
        // 0x23e214: 0x2b600  sll         $s6, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e210) {
            ctx->pc = 0x23E250u;
            goto label_23e250;
        }
    }
    ctx->pc = 0x23E218u;
label_23e218:
    // 0x23e218: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E218u;
    SET_GPR_U32(ctx, 31, 0x23E220u);
    ctx->pc = 0x23E21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E218u;
    // 0x23e21c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E218u, 0x23E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E220u;
label_23e220:
    // 0x23e220: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E220u;
    SET_GPR_U32(ctx, 31, 0x23E228u);
    ctx->pc = 0x23E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E220u;
    // 0x23e224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E220u, 0x23E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E228u;
label_23e228:
    // 0x23e228: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23e228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e22c: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x23e22cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x23e230: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x23e230u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x23e234: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x23e234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    // 0x23e238: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E238u;
    {
        const bool branch_taken_0x23e238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e238) {
            ctx->pc = 0x23E23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E238u;
            // 0x23e23c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E240u;
            goto label_23e240;
        }
    }
    ctx->pc = 0x23E240u;
label_23e240:
    // 0x23e240: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23e240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e244: 0x2810  mfhi        $a1
    ctx->pc = 0x23e244u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x23e248: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x23e248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x23e24c: 0x5b600  sll         $s6, $a1, 24
    ctx->pc = 0x23e24cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_23e250:
    // 0x23e250: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E250u;
    SET_GPR_U32(ctx, 31, 0x23E258u);
    ctx->pc = 0x23E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E250u;
    // 0x23e254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E250u, 0x23E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E258u;
label_23e258:
    // 0x23e258: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x23e258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x23e25c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23E25Cu;
    {
        const bool branch_taken_0x23e25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e25c) {
            ctx->pc = 0x23E294u;
            goto label_23e294;
        }
    }
    ctx->pc = 0x23E264u;
    // 0x23e264: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E264u;
    SET_GPR_U32(ctx, 31, 0x23E26Cu);
    ctx->pc = 0x23E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E264u;
    // 0x23e268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E264u, 0x23E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E26Cu;
label_23e26c:
    // 0x23e26c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x23e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x23e270: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x23e270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x23e274: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23e274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23e278: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x23e278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x23e27c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x23e27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x23e280: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x23e280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x23e284: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x23e284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x23e288: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x23e288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x23e28c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23E28Cu;
    {
        const bool branch_taken_0x23e28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E28Cu;
        // 0x23e290: 0x2c28025  or          $s0, $s6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e28c) {
            ctx->pc = 0x23E2F4u;
            goto label_23e2f4;
        }
    }
    ctx->pc = 0x23E294u;
label_23e294:
    // 0x23e294: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E294u;
    SET_GPR_U32(ctx, 31, 0x23E29Cu);
    ctx->pc = 0x23E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E294u;
    // 0x23e298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E294u, 0x23E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E29Cu;
label_23e29c:
    // 0x23e29c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23e29cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e2a0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E2A0u;
    SET_GPR_U32(ctx, 31, 0x23E2A8u);
    ctx->pc = 0x23E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E2A0u;
    // 0x23e2a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E2A0u, 0x23E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E2A8u;
label_23e2a8:
    // 0x23e2a8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23e2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e2ac: 0x3c045446  lui         $a0, 0x5446
    ctx->pc = 0x23e2acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21574 << 16));
    // 0x23e2b0: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x23e2b0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x23e2b4: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x23e2b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    // 0x23e2b8: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x23e2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x23e2bc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E2BCu;
    {
        const bool branch_taken_0x23e2bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e2bc) {
            ctx->pc = 0x23E2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E2BCu;
            // 0x23e2c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E2C4u;
            goto label_23e2c4;
        }
    }
    ctx->pc = 0x23E2C4u;
label_23e2c4:
    // 0x23e2c4: 0x8012  mflo        $s0
    ctx->pc = 0x23e2c4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x23e2c8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x23e2c8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x23e2cc: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x23e2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x23e2d0: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x23e2d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x23e2d4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e2d8: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x23e2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x23e2dc: 0x2810  mfhi        $a1
    ctx->pc = 0x23e2dcu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x23e2e0: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x23e2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x23e2e4: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x23e2e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    // 0x23e2e8: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x23e2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x23e2ec: 0x2068024  and         $s0, $s0, $a2
    ctx->pc = 0x23e2ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 6));
    // 0x23e2f0: 0x2d08025  or          $s0, $s6, $s0
    ctx->pc = 0x23e2f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) | GPR_U64(ctx, 16));
label_23e2f4:
    // 0x23e2f4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E2F4u;
    SET_GPR_U32(ctx, 31, 0x23E2FCu);
    ctx->pc = 0x23E2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E2F4u;
    // 0x23e2f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E2F4u, 0x23E2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E2FCu;
label_23e2fc:
    // 0x23e2fc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x23e2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x23e300: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23E300u;
    {
        const bool branch_taken_0x23e300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E300u;
        // 0x23e304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e300) {
            ctx->pc = 0x23E318u;
            goto label_23e318;
        }
    }
    ctx->pc = 0x23E308u;
    // 0x23e308: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E308u;
    SET_GPR_U32(ctx, 31, 0x23E310u);
    ctx->pc = 0x23E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E308u;
    // 0x23e30c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E308u, 0x23E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E310u;
label_23e310:
    // 0x23e310: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x23E310u;
    {
        const bool branch_taken_0x23e310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E310u;
        // 0x23e314: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e310) {
            ctx->pc = 0x23E338u;
            goto label_23e338;
        }
    }
    ctx->pc = 0x23E318u;
label_23e318:
    // 0x23e318: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E318u;
    SET_GPR_U32(ctx, 31, 0x23E320u);
    ctx->pc = 0x23E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E318u;
    // 0x23e31c: 0x36104600  ori         $s0, $s0, 0x4600 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17920);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E318u, 0x23E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E320u;
label_23e320:
    // 0x23e320: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E320u;
    SET_GPR_U32(ctx, 31, 0x23E328u);
    ctx->pc = 0x23E324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E320u;
    // 0x23e324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E320u, 0x23E328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E328u;
label_23e328:
    // 0x23e328: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23e328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e32c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23e32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e330: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E330u;
    {
        const bool branch_taken_0x23e330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e330) {
            ctx->pc = 0x23E334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E330u;
            // 0x23e334: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E338u;
            goto label_23e338;
        }
    }
    ctx->pc = 0x23E338u;
label_23e338:
    // 0x23e338: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E338u;
    SET_GPR_U32(ctx, 31, 0x23E340u);
    ctx->pc = 0x23E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E338u;
    // 0x23e33c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E338u, 0x23E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E340u;
label_23e340:
    // 0x23e340: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x23e340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x23e344: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23E344u;
    {
        const bool branch_taken_0x23e344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e344) {
            ctx->pc = 0x23E35Cu;
            goto label_23e35c;
        }
    }
    ctx->pc = 0x23E34Cu;
    // 0x23e34c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E34Cu;
    SET_GPR_U32(ctx, 31, 0x23E354u);
    ctx->pc = 0x23E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E34Cu;
    // 0x23e350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E34Cu, 0x23E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E354u;
label_23e354:
    // 0x23e354: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23E354u;
    {
        const bool branch_taken_0x23e354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E354u;
        // 0x23e358: 0x36080054  ori         $t0, $s0, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e354) {
            ctx->pc = 0x23E380u;
            goto label_23e380;
        }
    }
    ctx->pc = 0x23E35Cu;
label_23e35c:
    // 0x23e35c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E35Cu;
    SET_GPR_U32(ctx, 31, 0x23E364u);
    ctx->pc = 0x23E360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E35Cu;
    // 0x23e360: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E35Cu, 0x23E364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E364u;
label_23e364:
    // 0x23e364: 0xc19471a  jal         func_651C68
    ctx->pc = 0x23E364u;
    SET_GPR_U32(ctx, 31, 0x23E36Cu);
    ctx->pc = 0x23E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E364u;
    // 0x23e368: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x23E364u, 0x23E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E36Cu;
label_23e36c:
    // 0x23e36c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x23e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e370: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23e370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e374: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E374u;
    {
        const bool branch_taken_0x23e374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e374) {
            ctx->pc = 0x23E378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E374u;
            // 0x23e378: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E37Cu;
            goto label_23e37c;
        }
    }
    ctx->pc = 0x23E37Cu;
label_23e37c:
    // 0x23e37c: 0x36080054  ori         $t0, $s0, 0x54
    ctx->pc = 0x23e37cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)84);
label_23e380:
    // 0x23e380: 0x8f82df3c  lw          $v0, -0x20C4($gp)
    ctx->pc = 0x23e380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958908)));
    // 0x23e384: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e388: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x23e388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x23e38c: 0x24a5c990  addiu       $a1, $a1, -0x3670
    ctx->pc = 0x23e38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953360));
    // 0x23e390: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23e390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23e394: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x23e394u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e398: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e39c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x23e39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x23e3a0: 0x244649f8  addiu       $a2, $v0, 0x49F8
    ctx->pc = 0x23e3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x23e3a4: 0xafb70020  sw          $s7, 0x20($sp)
    ctx->pc = 0x23e3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 23));
    // 0x23e3a8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23e3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e3ac: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x23e3acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e3b0: 0xafbe0028  sw          $fp, 0x28($sp)
    ctx->pc = 0x23e3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 30));
    // 0x23e3b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23e3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e3b8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x23e3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x23e3bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23e3bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e3c0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x23e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x23e3c4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x23e3c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e3c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E3C8u;
    SET_GPR_U32(ctx, 31, 0x23E3D0u);
    ctx->pc = 0x23E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E3C8u;
    // 0x23e3cc: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E3C8u, 0x23E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E3D0u;
label_23e3d0:
    // 0x23e3d0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x23E3D0u;
    {
        const bool branch_taken_0x23e3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3D0u;
        // 0x23e3d4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e3d0) {
            ctx->pc = 0x23E484u;
            goto label_23e484;
        }
    }
    ctx->pc = 0x23E3D8u;
label_23e3d8:
    // 0x23e3d8: 0x15220016  bne         $t1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x23E3D8u;
    {
        const bool branch_taken_0x23e3d8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x23E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E3D8u;
        // 0x23e3dc: 0x8f82df3c  lw          $v0, -0x20C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e3d8) {
            ctx->pc = 0x23E434u;
            goto label_23e434;
        }
    }
    ctx->pc = 0x23E3E0u;
    // 0x23e3e0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e3e4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e3e8: 0x244649f8  addiu       $a2, $v0, 0x49F8
    ctx->pc = 0x23e3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x23e3ec: 0x8f8bdf3c  lw          $t3, -0x20C4($gp)
    ctx->pc = 0x23e3ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958908)));
    // 0x23e3f0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e3f4: 0x24a5ca78  addiu       $a1, $a1, -0x3588
    ctx->pc = 0x23e3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953592));
    // 0x23e3f8: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x23e3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x23e3fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23e3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e400: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x23e400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x23e404: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x23e404u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e408: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x23e408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x23e40c: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x23e40cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e410: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x23e410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    // 0x23e414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23e414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e418: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x23e418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
    // 0x23e41c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23e41cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e420: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x23e420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x23e424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E424u;
    SET_GPR_U32(ctx, 31, 0x23E42Cu);
    ctx->pc = 0x23E428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E424u;
    // 0x23e428: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E424u, 0x23E42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E42Cu;
label_23e42c:
    // 0x23e42c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23E42Cu;
    {
        const bool branch_taken_0x23e42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E42Cu;
        // 0x23e430: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e42c) {
            ctx->pc = 0x23E484u;
            goto label_23e484;
        }
    }
    ctx->pc = 0x23E434u;
label_23e434:
    // 0x23e434: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e438: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x23e438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x23e43c: 0x24a5cb60  addiu       $a1, $a1, -0x34A0
    ctx->pc = 0x23e43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953824));
    // 0x23e440: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23e440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23e444: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23e444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e448: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e44c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x23e44cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x23e450: 0x244649f8  addiu       $a2, $v0, 0x49F8
    ctx->pc = 0x23e450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x23e454: 0xafb70020  sw          $s7, 0x20($sp)
    ctx->pc = 0x23e454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 23));
    // 0x23e458: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x23e458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e45c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x23e45cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e460: 0xafbe0028  sw          $fp, 0x28($sp)
    ctx->pc = 0x23e460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 30));
    // 0x23e464: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x23e464u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e468: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x23e468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x23e46c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23e46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e470: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x23e470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x23e474: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23e474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E478u;
    SET_GPR_U32(ctx, 31, 0x23E480u);
    ctx->pc = 0x23E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E478u;
    // 0x23e47c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E478u, 0x23E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E480u;
label_23e480:
    // 0x23e480: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x23e480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_23e484:
    // 0x23e484: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x23e484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23e488: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x23e488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23e48c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x23e48cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23e490: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x23e490u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23e494: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x23e494u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23e498: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x23e498u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23e49c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x23e49cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23e4a0: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x23e4a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23e4a4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23e4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23e4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x23E4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E4A8u;
        // 0x23e4ac: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E4B0u;
}
