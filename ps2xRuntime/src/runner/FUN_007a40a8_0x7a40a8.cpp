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

// Function: FUN_007a40a8
// Address: 0x7a40a8 - 0x7a4240
void FUN_007a40a8_0x7a40a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a40a8_0x7a40a8");
#endif

    switch (ctx->pc) {
        case 0x7a4114u: goto label_7a4114;
        case 0x7a4124u: goto label_7a4124;
        case 0x7a4158u: goto label_7a4158;
        case 0x7a41c0u: goto label_7a41c0;
        default: break;
    }

    ctx->pc = 0x7a40a8u;

    // 0x7a40a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7a40a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7a40ac: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x7a40acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x7a40b0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7a40b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7a40b4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a40b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a40b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7a40b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7a40bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7a40bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a40c0: 0x2829018  mult        $s2, $s4, $v0
    ctx->pc = 0x7a40c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x7a40c4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7a40c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7a40c8: 0x24730ca0  addiu       $s3, $v1, 0xCA0
    ctx->pc = 0x7a40c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 3232));
    // 0x7a40cc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7a40ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7a40d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7a40d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7a40d4: 0x2662000c  addiu       $v0, $s3, 0xC
    ctx->pc = 0x7a40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x7a40d8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7a40d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7a40dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7a40dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a40e0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7a40e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7a40e4: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x7a40e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7a40e8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7a40e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7a40ec: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7a40ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a40f0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7a40f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7a40f4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7a40f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a40f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a40f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a40fc: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7a40fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4100: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7a4100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a4104: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A4104u;
    {
        const bool branch_taken_0x7a4104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4104u;
        // 0x7a4108: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4104) {
            ctx->pc = 0x7A4114u;
            goto label_7a4114;
        }
    }
    ctx->pc = 0x7A410Cu;
    // 0x7a410c: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x7A410Cu;
    SET_GPR_U32(ctx, 31, 0x7A4114u);
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x7A410Cu, 0x7A4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4114u;
label_7a4114:
    // 0x7a4114: 0x8224000b  lb          $a0, 0xB($s1)
    ctx->pc = 0x7a4114u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x7a4118: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a4118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a411c: 0xc1e88d2  jal         func_7A2348
    ctx->pc = 0x7A411Cu;
    SET_GPR_U32(ctx, 31, 0x7A4124u);
    ctx->pc = 0x7A4120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A411Cu;
    // 0x7a4120: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2348u, 0x7A411Cu, 0x7A4124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4124u;
label_7a4124:
    // 0x7a4124: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x7A4124u;
    {
        const bool branch_taken_0x7a4124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4124u;
        // 0x7a4128: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4124) {
            ctx->pc = 0x7A4210u;
            goto label_7a4210;
        }
    }
    ctx->pc = 0x7A412Cu;
    // 0x7a412c: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x7a412cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x7a4130: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x7a4130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x7a4134: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x7a4134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x7a4138: 0xac570004  sw          $s7, 0x4($v0)
    ctx->pc = 0x7a4138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 23));
    // 0x7a413c: 0xa0750008  sb          $s5, 0x8($v1)
    ctx->pc = 0x7a413cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 21));
    // 0x7a4140: 0x8222000b  lb          $v0, 0xB($s1)
    ctx->pc = 0x7a4140u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x7a4144: 0x440000e  bltz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7A4144u;
    {
        const bool branch_taken_0x7a4144 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7A4148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4144u;
        // 0x7a4148: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4144) {
            ctx->pc = 0x7A4180u;
            goto label_7a4180;
        }
    }
    ctx->pc = 0x7A414Cu;
    // 0x7a414c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7a414cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4150: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7a4150u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4154: 0x0  nop
    ctx->pc = 0x7a4154u;
    // NOP
label_7a4158:
    // 0x7a4158: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7a4158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a415c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x7a415cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x7a4160: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x7a4160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7a4164: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7a4164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7a4168: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a4168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a416c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7a416cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7a4170: 0x8222000b  lb          $v0, 0xB($s1)
    ctx->pc = 0x7a4170u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x7a4174: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x7a4174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a4178: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7A4178u;
    {
        const bool branch_taken_0x7a4178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4178u;
        // 0x7a417c: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4178) {
            ctx->pc = 0x7A4158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4158;
        }
    }
    ctx->pc = 0x7A4180u;
label_7a4180:
    // 0x7a4180: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x7a4180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x7a4184: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a4184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a4188: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x7a4188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a418c: 0x24640ca0  addiu       $a0, $v1, 0xCA0
    ctx->pc = 0x7a418cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3232));
    // 0x7a4190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a4190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a4194: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x7a4194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a4198: 0xa0830009  sb          $v1, 0x9($a0)
    ctx->pc = 0x7a4198u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x7a419c: 0x92e20002  lbu         $v0, 0x2($s7)
    ctx->pc = 0x7a419cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x7a41a0: 0x23882  srl         $a3, $v0, 2
    ctx->pc = 0x7a41a0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a41a4: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x7A41A4u;
    {
        const bool branch_taken_0x7a41a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A41A4u;
        // 0x7a41a8: 0x240200a0  addiu       $v0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a41a4) {
            ctx->pc = 0x7A41FCu;
            goto label_7a41fc;
        }
    }
    ctx->pc = 0x7A41ACu;
    // 0x7a41ac: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7a41acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a41b0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7a41b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a41b4: 0x27c40092  addiu       $a0, $fp, 0x92
    ctx->pc = 0x7a41b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 146));
    // 0x7a41b8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x7a41b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a41bc: 0x0  nop
    ctx->pc = 0x7a41bcu;
    // NOP
label_7a41c0:
    // 0x7a41c0: 0x94c30004  lhu         $v1, 0x4($a2)
    ctx->pc = 0x7a41c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7a41c4: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x7a41c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7a41c8: 0xa4a30014  sh          $v1, 0x14($a1)
    ctx->pc = 0x7a41c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a41cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7a41ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a41d0: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x7a41d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x7a41d4: 0x94c30006  lhu         $v1, 0x6($a2)
    ctx->pc = 0x7a41d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x7a41d8: 0xa4a30016  sh          $v1, 0x16($a1)
    ctx->pc = 0x7a41d8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a41dc: 0x90c2000a  lbu         $v0, 0xA($a2)
    ctx->pc = 0x7a41dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x7a41e0: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x7a41e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x7a41e4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7a41e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a41e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7a41e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a41ec: 0xa4a30018  sh          $v1, 0x18($a1)
    ctx->pc = 0x7a41ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a41f0: 0x1500fff3  bnez        $t0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7A41F0u;
    {
        const bool branch_taken_0x7a41f0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A41F0u;
        // 0x7a41f4: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a41f0) {
            ctx->pc = 0x7A41C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a41c0;
        }
    }
    ctx->pc = 0x7A41F8u;
    // 0x7a41f8: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x7a41f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_7a41fc:
    // 0x7a41fc: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a41fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7a4200: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x7a4200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a4204: 0x24830ca0  addiu       $v1, $a0, 0xCA0
    ctx->pc = 0x7a4204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3232));
    // 0x7a4208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a4208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a420c: 0xa047000a  sb          $a3, 0xA($v0)
    ctx->pc = 0x7a420cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 7));
label_7a4210:
    // 0x7a4210: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7a4210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a4214: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7a4214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a4218: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7a4218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a421c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7a421cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a4220: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7a4220u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a4224: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7a4224u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a4228: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7a4228u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a422c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7a422cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a4230: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7a4230u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a4234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a4234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a4238: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4238u;
        // 0x7a423c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4240u;
}
