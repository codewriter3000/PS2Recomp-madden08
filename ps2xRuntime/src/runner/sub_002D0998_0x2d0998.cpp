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

// Function: sub_002D0998
// Address: 0x2d0998 - 0x2d0cf0
void sub_002D0998_0x2d0998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0998_0x2d0998");
#endif

    switch (ctx->pc) {
        case 0x2d0a00u: goto label_2d0a00;
        case 0x2d0a10u: goto label_2d0a10;
        case 0x2d0a68u: goto label_2d0a68;
        case 0x2d0adcu: goto label_2d0adc;
        case 0x2d0b00u: goto label_2d0b00;
        case 0x2d0b08u: goto label_2d0b08;
        case 0x2d0b3cu: goto label_2d0b3c;
        case 0x2d0b60u: goto label_2d0b60;
        case 0x2d0b84u: goto label_2d0b84;
        case 0x2d0ba8u: goto label_2d0ba8;
        case 0x2d0bdcu: goto label_2d0bdc;
        case 0x2d0c00u: goto label_2d0c00;
        case 0x2d0c24u: goto label_2d0c24;
        case 0x2d0c48u: goto label_2d0c48;
        case 0x2d0ca0u: goto label_2d0ca0;
        default: break;
    }

    ctx->pc = 0x2d0998u;

    // 0x2d0998: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2d0998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2d099c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2d099cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2d09a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d09a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d09a4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2d09a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2d09a8: 0x26020090  addiu       $v0, $s0, 0x90
    ctx->pc = 0x2d09a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x2d09ac: 0x260302f4  addiu       $v1, $s0, 0x2F4
    ctx->pc = 0x2d09acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 756));
    // 0x2d09b0: 0x2604027c  addiu       $a0, $s0, 0x27C
    ctx->pc = 0x2d09b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 636));
    // 0x2d09b4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2d09b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2d09b8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2d09b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2d09bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d09bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d09c0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2d09c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2d09c4: 0x2613009c  addiu       $s3, $s0, 0x9C
    ctx->pc = 0x2d09c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    // 0x2d09c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d09c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d09cc: 0x26140114  addiu       $s4, $s0, 0x114
    ctx->pc = 0x2d09ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
    // 0x2d09d0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2d09d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2d09d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2d09d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d09d8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2d09d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2d09dc: 0x26120024  addiu       $s2, $s0, 0x24
    ctx->pc = 0x2d09dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x2d09e0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2d09e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2d09e4: 0x2617018c  addiu       $s7, $s0, 0x18C
    ctx->pc = 0x2d09e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 396));
    // 0x2d09e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d09e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d09ec: 0x261e0204  addiu       $fp, $s0, 0x204
    ctx->pc = 0x2d09ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 516));
    // 0x2d09f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2d09f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2d09f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2d09f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d09f8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2d09f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2d09fc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2d09fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_2d0a00:
    // 0x2d0a00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d0a00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a04: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0a08: 0x24636b50  addiu       $v1, $v1, 0x6B50
    ctx->pc = 0x2d0a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27472));
    // 0x2d0a0c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2d0a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d0a10:
    // 0x2d0a10: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x2d0a10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2d0a14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d0a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0a18: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D0A18u;
    {
        const bool branch_taken_0x2d0a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A18u;
        // 0x2d0a1c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a18) {
            ctx->pc = 0x2D0A38u;
            goto label_2d0a38;
        }
    }
    ctx->pc = 0x2D0A20u;
    // 0x2d0a20: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x2d0a20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2d0a24: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2d0a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0a28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D0A28u;
    {
        const bool branch_taken_0x2d0a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0a28) {
            ctx->pc = 0x2D0A38u;
            goto label_2d0a38;
        }
    }
    ctx->pc = 0x2D0A30u;
    // 0x2d0a30: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x2d0a30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x2d0a34: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x2d0a34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_2d0a38:
    // 0x2d0a38: 0x4c1fff5  bgez        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x2D0A38u;
    {
        const bool branch_taken_0x2d0a38 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x2D0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A38u;
        // 0x2d0a3c: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a38) {
            ctx->pc = 0x2D0A10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0a10;
        }
    }
    ctx->pc = 0x2D0A40u;
    // 0x2d0a40: 0x26020064  addiu       $v0, $s0, 0x64
    ctx->pc = 0x2d0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x2d0a44: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2d0a44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a48: 0x564821  addu        $t1, $v0, $s6
    ctx->pc = 0x2d0a48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2d0a4c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2d0a4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0a50: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0a54: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2d0a54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d0a58: 0x24426b50  addiu       $v0, $v0, 0x6B50
    ctx->pc = 0x2d0a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27472));
    // 0x2d0a5c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2d0a5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0a60: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x2d0a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2d0a64: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2d0a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d0a68:
    // 0x2d0a68: 0x90a2fffd  lbu         $v0, -0x3($a1)
    ctx->pc = 0x2d0a68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967293)));
    // 0x2d0a6c: 0x544b0010  bnel        $v0, $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x2D0A6Cu;
    {
        const bool branch_taken_0x2d0a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x2d0a6c) {
            ctx->pc = 0x2D0A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A6Cu;
            // 0x2d0a70: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0AB0u;
            goto label_2d0ab0;
        }
    }
    ctx->pc = 0x2D0A74u;
    // 0x2d0a74: 0x90a2fffe  lbu         $v0, -0x2($a1)
    ctx->pc = 0x2d0a74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967294)));
    // 0x2d0a78: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D0A78u;
    {
        const bool branch_taken_0x2d0a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A78u;
        // 0x2d0a7c: 0x1031023  subu        $v0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a78) {
            ctx->pc = 0x2D0AA8u;
            goto label_2d0aa8;
        }
    }
    ctx->pc = 0x2D0A80u;
    // 0x2d0a80: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x2d0a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2d0a84: 0x50ea0001  beql        $a3, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x2D0A84u;
    {
        const bool branch_taken_0x2d0a84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 10));
        if (branch_taken_0x2d0a84) {
            ctx->pc = 0x2D0A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A84u;
            // 0x2d0a88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0A8Cu;
            goto label_2d0a8c;
        }
    }
    ctx->pc = 0x2D0A8Cu;
label_2d0a8c:
    // 0x2d0a8c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2d0a8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d0a90: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x2d0a90u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2d0a94: 0x1012  mflo        $v0
    ctx->pc = 0x2d0a94u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2d0a98: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x2d0a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2d0a9c: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x2d0a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2d0aa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D0AA0u;
    {
        const bool branch_taken_0x2d0aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0AA0u;
        // 0x2d0aa4: 0x31c03  sra         $v1, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0aa0) {
            ctx->pc = 0x2D0AACu;
            goto label_2d0aac;
        }
    }
    ctx->pc = 0x2D0AA8u;
label_2d0aa8:
    // 0x2d0aa8: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x2d0aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_2d0aac:
    // 0x2d0aac: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2d0aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_2d0ab0:
    // 0x2d0ab0: 0x4c1ffed  bgez        $a2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2D0AB0u;
    {
        const bool branch_taken_0x2d0ab0 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x2D0AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0AB0u;
        // 0x2d0ab4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0ab0) {
            ctx->pc = 0x2D0A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0a68;
        }
    }
    ctx->pc = 0x2D0AB8u;
    // 0x2d0ab8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0abc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0ac0: 0x24456af8  addiu       $a1, $v0, 0x6AF8
    ctx->pc = 0x2d0ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27384));
    // 0x2d0ac4: 0x24696ae0  addiu       $t1, $v1, 0x6AE0
    ctx->pc = 0x2d0ac4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27360));
    // 0x2d0ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0acc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d0accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ad0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ad4: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0AD4u;
    SET_GPR_U32(ctx, 31, 0x2D0ADCu);
    ctx->pc = 0x2D0AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0AD4u;
    // 0x2d0ad8: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0AD4u, 0x2D0ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0ADCu;
label_2d0adc:
    // 0x2d0adc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0ae0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ae8: 0x24456b50  addiu       $a1, $v0, 0x6B50
    ctx->pc = 0x2d0ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27472));
    // 0x2d0aec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2d0aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0af0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0af0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0af4: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x2d0af4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d0af8: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0AF8u;
    SET_GPR_U32(ctx, 31, 0x2D0B00u);
    ctx->pc = 0x2D0AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0AF8u;
    // 0x2d0afc: 0x24696b38  addiu       $t1, $v1, 0x6B38 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0AF8u, 0x2D0B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B00u;
label_2d0b00:
    // 0x2d0b00: 0xc0b4650  jal         func_2D1940
    ctx->pc = 0x2D0B00u;
    SET_GPR_U32(ctx, 31, 0x2D0B08u);
    ctx->pc = 0x2D0B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B00u;
    // 0x2d0b04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1940u, 0x2D0B00u, 0x2D0B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B08u;
label_2d0b08:
    // 0x2d0b08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0b0c: 0x14440028  bne         $v0, $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2D0B0Cu;
    {
        const bool branch_taken_0x2d0b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0B0Cu;
        // 0x2d0b10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0b0c) {
            ctx->pc = 0x2D0BB0u;
            goto label_2d0bb0;
        }
    }
    ctx->pc = 0x2D0B14u;
    // 0x2d0b14: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x2d0b14u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x2d0b18: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b1c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b20: 0x24696b78  addiu       $t1, $v1, 0x6B78
    ctx->pc = 0x2d0b20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27512));
    // 0x2d0b24: 0x24456bc0  addiu       $a1, $v0, 0x6BC0
    ctx->pc = 0x2d0b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27584));
    // 0x2d0b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b2c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2d0b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b34: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0B34u;
    SET_GPR_U32(ctx, 31, 0x2D0B3Cu);
    ctx->pc = 0x2D0B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B34u;
    // 0x2d0b38: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0B34u, 0x2D0B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B3Cu;
label_2d0b3c:
    // 0x2d0b3c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b40: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b44: 0x24456c30  addiu       $a1, $v0, 0x6C30
    ctx->pc = 0x2d0b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27696));
    // 0x2d0b48: 0x24696bf8  addiu       $t1, $v1, 0x6BF8
    ctx->pc = 0x2d0b48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27640));
    // 0x2d0b4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b50: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2d0b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b54: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0b54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b58: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0B58u;
    SET_GPR_U32(ctx, 31, 0x2D0B60u);
    ctx->pc = 0x2D0B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B58u;
    // 0x2d0b5c: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0B58u, 0x2D0B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B60u;
label_2d0b60:
    // 0x2d0b60: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b64: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b68: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2d0b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2d0b6c: 0x24456ca8  addiu       $a1, $v0, 0x6CA8
    ctx->pc = 0x2d0b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27816));
    // 0x2d0b70: 0x24696c48  addiu       $t1, $v1, 0x6C48
    ctx->pc = 0x2d0b70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27720));
    // 0x2d0b74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b78: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b7c: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0B7Cu;
    SET_GPR_U32(ctx, 31, 0x2D0B84u);
    ctx->pc = 0x2D0B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0B7Cu;
    // 0x2d0b80: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0B7Cu, 0x2D0B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0B84u;
label_2d0b84:
    // 0x2d0b84: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b88: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0b8c: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2d0b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2d0b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b94: 0x24456d50  addiu       $a1, $v0, 0x6D50
    ctx->pc = 0x2d0b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27984));
    // 0x2d0b98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0b98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0b9c: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x2d0b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d0ba0: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0BA0u;
    SET_GPR_U32(ctx, 31, 0x2D0BA8u);
    ctx->pc = 0x2D0BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0BA0u;
    // 0x2d0ba4: 0x24696cf0  addiu       $t1, $v1, 0x6CF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0BA0u, 0x2D0BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0BA8u;
label_2d0ba8:
    // 0x2d0ba8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2D0BA8u;
    {
        const bool branch_taken_0x2d0ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0BA8u;
        // 0x2d0bac: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0ba8) {
            ctx->pc = 0x2D0C4Cu;
            goto label_2d0c4c;
        }
    }
    ctx->pc = 0x2D0BB0u;
label_2d0bb0:
    // 0x2d0bb0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0bb4: 0x24696b78  addiu       $t1, $v1, 0x6B78
    ctx->pc = 0x2d0bb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27512));
    // 0x2d0bb8: 0x26460168  addiu       $a2, $s2, 0x168
    ctx->pc = 0x2d0bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 360));
    // 0x2d0bbc: 0x961021  addu        $v0, $a0, $s6
    ctx->pc = 0x2d0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2d0bc0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0bc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0bc4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2d0bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2d0bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0bcc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0bd0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2d0bd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d0bd4: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0BD4u;
    SET_GPR_U32(ctx, 31, 0x2D0BDCu);
    ctx->pc = 0x2D0BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0BD4u;
    // 0x2d0bd8: 0x24456b90  addiu       $a1, $v0, 0x6B90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0BD4u, 0x2D0BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0BDCu;
label_2d0bdc:
    // 0x2d0bdc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0be0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0be4: 0x24456c10  addiu       $a1, $v0, 0x6C10
    ctx->pc = 0x2d0be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27664));
    // 0x2d0be8: 0x24696bf8  addiu       $t1, $v1, 0x6BF8
    ctx->pc = 0x2d0be8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27640));
    // 0x2d0bec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0bf0: 0x264601e0  addiu       $a2, $s2, 0x1E0
    ctx->pc = 0x2d0bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 480));
    // 0x2d0bf4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0bf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0bf8: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0BF8u;
    SET_GPR_U32(ctx, 31, 0x2D0C00u);
    ctx->pc = 0x2D0BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0BF8u;
    // 0x2d0bfc: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0BF8u, 0x2D0C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C00u;
label_2d0c00:
    // 0x2d0c00: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0c04: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0c08: 0x24456c60  addiu       $a1, $v0, 0x6C60
    ctx->pc = 0x2d0c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27744));
    // 0x2d0c0c: 0x24696c48  addiu       $t1, $v1, 0x6C48
    ctx->pc = 0x2d0c0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27720));
    // 0x2d0c10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0c14: 0x26460258  addiu       $a2, $s2, 0x258
    ctx->pc = 0x2d0c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 600));
    // 0x2d0c18: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0c1c: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0C1Cu;
    SET_GPR_U32(ctx, 31, 0x2D0C24u);
    ctx->pc = 0x2D0C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C1Cu;
    // 0x2d0c20: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0C1Cu, 0x2D0C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C24u;
label_2d0c24:
    // 0x2d0c24: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0c28: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2d0c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2d0c2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d0c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0c30: 0x24456d08  addiu       $a1, $v0, 0x6D08
    ctx->pc = 0x2d0c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27912));
    // 0x2d0c34: 0x264602d0  addiu       $a2, $s2, 0x2D0
    ctx->pc = 0x2d0c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 720));
    // 0x2d0c38: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d0c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0c3c: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x2d0c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2d0c40: 0xc0b41c4  jal         func_2D0710
    ctx->pc = 0x2D0C40u;
    SET_GPR_U32(ctx, 31, 0x2D0C48u);
    ctx->pc = 0x2D0C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0C40u;
    // 0x2d0c44: 0x24696cf0  addiu       $t1, $v1, 0x6CF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0710u, 0x2D0C40u, 0x2D0C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0C48u;
label_2d0c48:
    // 0x2d0c48: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2d0c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2d0c4c:
    // 0x2d0c4c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d0c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d0c50: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2d0c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2d0c54: 0x27de4b94  addiu       $fp, $fp, 0x4B94
    ctx->pc = 0x2d0c54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 19348));
    // 0x2d0c58: 0x24424b94  addiu       $v0, $v0, 0x4B94
    ctx->pc = 0x2d0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19348));
    // 0x2d0c5c: 0x26f74b94  addiu       $s7, $s7, 0x4B94
    ctx->pc = 0x2d0c5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 19348));
    // 0x2d0c60: 0x24844b94  addiu       $a0, $a0, 0x4B94
    ctx->pc = 0x2d0c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19348));
    // 0x2d0c64: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2d0c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2d0c68: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x2d0c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x2d0c6c: 0x26b54b94  addiu       $s5, $s5, 0x4B94
    ctx->pc = 0x2d0c6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 19348));
    // 0x2d0c70: 0x26944b94  addiu       $s4, $s4, 0x4B94
    ctx->pc = 0x2d0c70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 19348));
    // 0x2d0c74: 0x26734b94  addiu       $s3, $s3, 0x4B94
    ctx->pc = 0x2d0c74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 19348));
    // 0x2d0c78: 0x26524b94  addiu       $s2, $s2, 0x4B94
    ctx->pc = 0x2d0c78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 19348));
    // 0x2d0c7c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2d0c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d0c80: 0x1440ff5f  bnez        $v0, . + 4 + (-0xA1 << 2)
    ctx->pc = 0x2D0C80u;
    {
        const bool branch_taken_0x2d0c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0C80u;
        // 0x2d0c84: 0x26d64b94  addiu       $s6, $s6, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0c80) {
            ctx->pc = 0x2D0A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0a00;
        }
    }
    ctx->pc = 0x2D0C88u;
    // 0x2d0c88: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0c8c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d0c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d0c90: 0x24426b50  addiu       $v0, $v0, 0x6B50
    ctx->pc = 0x2d0c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27472));
    // 0x2d0c94: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x2d0c94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d0c98: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2d0c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2d0c9c: 0x0  nop
    ctx->pc = 0x2d0c9cu;
    // NOP
label_2d0ca0:
    // 0x2d0ca0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x2d0ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2d0ca4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2d0ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2d0ca8: 0x0  nop
    ctx->pc = 0x2d0ca8u;
    // NOP
    // 0x2d0cac: 0x0  nop
    ctx->pc = 0x2d0cacu;
    // NOP
    // 0x2d0cb0: 0x0  nop
    ctx->pc = 0x2d0cb0u;
    // NOP
    // 0x2d0cb4: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D0CB4u;
    {
        const bool branch_taken_0x2d0cb4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x2D0CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0CB4u;
        // 0x2d0cb8: 0x2442fff8  addiu       $v0, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0cb4) {
            ctx->pc = 0x2D0CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0ca0;
        }
    }
    ctx->pc = 0x2D0CBCu;
    // 0x2d0cbc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2d0cbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d0cc0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2d0cc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d0cc4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2d0cc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d0cc8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2d0cc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d0ccc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2d0cccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d0cd0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d0cd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d0cd4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2d0cd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d0cd8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2d0cd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d0cdc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2d0cdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d0ce0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d0ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d0ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0CE4u;
        // 0x2d0ce8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0CECu;
    // 0x2d0cec: 0x0  nop
    ctx->pc = 0x2d0cecu;
    // NOP
}
