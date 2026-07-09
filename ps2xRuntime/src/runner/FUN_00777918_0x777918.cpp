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

// Function: FUN_00777918
// Address: 0x777918 - 0x777b38
void FUN_00777918_0x777918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00777918_0x777918");
#endif

    switch (ctx->pc) {
        case 0x777958u: goto label_777958;
        case 0x777990u: goto label_777990;
        case 0x7779dcu: goto label_7779dc;
        case 0x7779f8u: goto label_7779f8;
        case 0x777a08u: goto label_777a08;
        case 0x777a18u: goto label_777a18;
        case 0x777a50u: goto label_777a50;
        case 0x777a6cu: goto label_777a6c;
        case 0x777aa8u: goto label_777aa8;
        case 0x777b14u: goto label_777b14;
        default: break;
    }

    ctx->pc = 0x777918u;

    // 0x777918: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x777918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x77791c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x77791cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x777920: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x777920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x777924: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x777924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x777928: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x777928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x77792c: 0x2444dc20  addiu       $a0, $v0, -0x23E0
    ctx->pc = 0x77792cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958112));
    // 0x777930: 0x2471c590  addiu       $s1, $v1, -0x3A70
    ctx->pc = 0x777930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952336));
    // 0x777934: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x777934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x777938: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x777938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x77793c: 0x2485018c  addiu       $a1, $a0, 0x18C
    ctx->pc = 0x77793cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    // 0x777940: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x777940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x777944: 0x3c150094  lui         $s5, 0x94
    ctx->pc = 0x777944u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    // 0x777948: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x777948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x77794c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x77794cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x777950: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x777950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x777954: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x777954u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x93DC20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93DC20u, _value); } while (0);
label_777958:
    // 0x777958: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x777958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x77795c: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x77795cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x777960: 0x0  nop
    ctx->pc = 0x777960u;
    // NOP
    // 0x777964: 0x0  nop
    ctx->pc = 0x777964u;
    // NOP
    // 0x777968: 0x0  nop
    ctx->pc = 0x777968u;
    // NOP
    // 0x77796c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x77796Cu;
    {
        const bool branch_taken_0x77796c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77796c) {
            ctx->pc = 0x777970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77796Cu;
            // 0x777970: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x777958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777958;
        }
    }
    ctx->pc = 0x777974u;
    // 0x777974: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x777974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x777978: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x777978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x77797c: 0x2447dbf8  addiu       $a3, $v0, -0x2408
    ctx->pc = 0x77797cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958072));
    // 0x777980: 0x2464dc20  addiu       $a0, $v1, -0x23E0
    ctx->pc = 0x777980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958112));
    // 0x777984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x777984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x777988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77798c: 0x0  nop
    ctx->pc = 0x77798cu;
    // NOP
label_777990:
    // 0x777990: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x777990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x777994: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x777994u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777998: 0x50650001  beql        $v1, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x777998u;
    {
        const bool branch_taken_0x777998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x777998) {
            ctx->pc = 0x77799Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777998u;
            // 0x77799c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7779A0u;
            goto label_7779a0;
        }
    }
    ctx->pc = 0x7779A0u;
label_7779a0:
    // 0x7779a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7779a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7779a4: 0x2cc20021  sltiu       $v0, $a2, 0x21
    ctx->pc = 0x7779a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x7779a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7779A8u;
    {
        const bool branch_taken_0x7779a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7779ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7779A8u;
        // 0x7779ac: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7779a8) {
            ctx->pc = 0x777990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777990;
        }
    }
    ctx->pc = 0x7779B0u;
    // 0x7779b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7779b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7779b4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7779b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7779b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7779b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7779bc: 0x24a5e870  addiu       $a1, $a1, -0x1790
    ctx->pc = 0x7779bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961264));
    // 0x7779c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7779c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7779c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7779c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7779c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7779c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7779cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7779ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7779d0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x7779d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x7779d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7779D4u;
    SET_GPR_U32(ctx, 31, 0x7779DCu);
    ctx->pc = 0x7779D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7779D4u;
    // 0x7779d8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7779D4u, 0x7779DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7779DCu;
label_7779dc:
    // 0x7779dc: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x7779DCu;
    {
        const bool branch_taken_0x7779dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7779E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7779DCu;
        // 0x7779e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7779dc) {
            ctx->pc = 0x777B04u;
            goto label_777b04;
        }
    }
    ctx->pc = 0x7779E4u;
    // 0x7779e4: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x7779e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7779e8: 0x3c140090  lui         $s4, 0x90
    ctx->pc = 0x7779e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)144 << 16));
    // 0x7779ec: 0x3c130090  lui         $s3, 0x90
    ctx->pc = 0x7779ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)144 << 16));
    // 0x7779f0: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x7779f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x7779f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7779f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7779f8:
    // 0x7779f8: 0x2685e8a0  addiu       $a1, $s4, -0x1760
    ctx->pc = 0x7779f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961312));
    // 0x7779fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7779fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777a00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777A00u;
    SET_GPR_U32(ctx, 31, 0x777A08u);
    ctx->pc = 0x777A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777A00u;
    // 0x777a04: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777A00u, 0x777A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777A08u;
label_777a08:
    // 0x777a08: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x777A08u;
    {
        const bool branch_taken_0x777a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777A08u;
        // 0x777a0c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777a08) {
            ctx->pc = 0x777A3Cu;
            goto label_777a3c;
        }
    }
    ctx->pc = 0x777A10u;
    // 0x777a10: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x777A10u;
    {
        const bool branch_taken_0x777a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x777a10) {
            ctx->pc = 0x777B04u;
            goto label_777b04;
        }
    }
    ctx->pc = 0x777A18u;
label_777a18:
    // 0x777a18: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x777a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x777a1c: 0x26a3dbf8  addiu       $v1, $s5, -0x2408
    ctx->pc = 0x777a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294958072));
    // 0x777a20: 0xad100000  sw          $s0, 0x0($t0)
    ctx->pc = 0x777a20u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 16));
    // 0x777a24: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x777a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x777a28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x777a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x777a2c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x777a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x777a30: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x777a30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x777a34: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x777A34u;
    {
        const bool branch_taken_0x777a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x777A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777A34u;
        // 0x777a38: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777a34) {
            ctx->pc = 0x777AF8u;
            goto label_777af8;
        }
    }
    ctx->pc = 0x777A3Cu;
label_777a3c:
    // 0x777a3c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x777a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x777a40: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x777a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x777a44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777a48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777A48u;
    SET_GPR_U32(ctx, 31, 0x777A50u);
    ctx->pc = 0x777A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777A48u;
    // 0x777a4c: 0x2665e8c0  addiu       $a1, $s3, -0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777A48u, 0x777A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777A50u;
label_777a50:
    // 0x777a50: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x777a50u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x777a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777a58: 0x2645e940  addiu       $a1, $s2, -0x16C0
    ctx->pc = 0x777a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294961472));
    // 0x777a5c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x777a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x777a60: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x777a60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x777a64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x777A64u;
    SET_GPR_U32(ctx, 31, 0x777A6Cu);
    ctx->pc = 0x777A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777A64u;
    // 0x777a68: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x777A64u, 0x777A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777A6Cu;
label_777a6c:
    // 0x777a6c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x777a6cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777a70: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x777a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x777a74: 0x14500020  bne         $v0, $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x777A74u;
    {
        const bool branch_taken_0x777a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x777A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777A74u;
        // 0x777a78: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777a74) {
            ctx->pc = 0x777AF8u;
            goto label_777af8;
        }
    }
    ctx->pc = 0x777A7Cu;
    // 0x777a7c: 0x8fab0020  lw          $t3, 0x20($sp)
    ctx->pc = 0x777a7cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x777a80: 0x2449dc20  addiu       $t1, $v0, -0x23E0
    ctx->pc = 0x777a80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958112));
    // 0x777a84: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x777a84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x777a88: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x777a88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777a8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x777a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777a90: 0x100702d  daddu       $t6, $t0, $zero
    ctx->pc = 0x777a90u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777a94: 0x240d00ff  addiu       $t5, $zero, 0xFF
    ctx->pc = 0x777a94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x777a98: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x777a98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x777a9c: 0x25270004  addiu       $a3, $t1, 0x4
    ctx->pc = 0x777a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x777aa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x777aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x777aa4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x777aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_777aa8:
    // 0x777aa8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x777aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x777aac: 0x144d0005  bne         $v0, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x777AACu;
    {
        const bool branch_taken_0x777aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 13));
        ctx->pc = 0x777AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777AACu;
        // 0x777ab0: 0x8e1021  addu        $v0, $a0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777aac) {
            ctx->pc = 0x777AC4u;
            goto label_777ac4;
        }
    }
    ctx->pc = 0x777AB4u;
    // 0x777ab4: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x777ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x777ab8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x777ab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777abc: 0x106bffd6  beq         $v1, $t3, . + 4 + (-0x2A << 2)
    ctx->pc = 0x777ABCu;
    {
        const bool branch_taken_0x777abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        ctx->pc = 0x777AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777ABCu;
        // 0x777ac0: 0x8e1021  addu        $v0, $a0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777abc) {
            ctx->pc = 0x777A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777a18;
        }
    }
    ctx->pc = 0x777AC4u;
label_777ac4:
    // 0x777ac4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x777ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x777ac8: 0x546c0005  bnel        $v1, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x777AC8u;
    {
        const bool branch_taken_0x777ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 12));
        if (branch_taken_0x777ac8) {
            ctx->pc = 0x777ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777AC8u;
            // 0x777acc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x777AE0u;
            goto label_777ae0;
        }
    }
    ctx->pc = 0x777AD0u;
    // 0x777ad0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x777ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x777ad4: 0x104a0008  beq         $v0, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x777AD4u;
    {
        const bool branch_taken_0x777ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x777ad4) {
            ctx->pc = 0x777AF8u;
            goto label_777af8;
        }
    }
    ctx->pc = 0x777ADCu;
    // 0x777adc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x777adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_777ae0:
    // 0x777ae0: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x777ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x777ae4: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x777ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x777ae8: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x777ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x777aec: 0x2cc20021  sltiu       $v0, $a2, 0x21
    ctx->pc = 0x777aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x777af0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x777AF0u;
    {
        const bool branch_taken_0x777af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x777AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777AF0u;
        // 0x777af4: 0x2508000c  addiu       $t0, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777af0) {
            ctx->pc = 0x777AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_777aa8;
        }
    }
    ctx->pc = 0x777AF8u;
label_777af8:
    // 0x777af8: 0x51e0ffbf  beql        $t7, $zero, . + 4 + (-0x41 << 2)
    ctx->pc = 0x777AF8u;
    {
        const bool branch_taken_0x777af8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x777af8) {
            ctx->pc = 0x777AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x777AF8u;
            // 0x777afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7779F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7779f8;
        }
    }
    ctx->pc = 0x777B00u;
    // 0x777b00: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x777b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_777b04:
    // 0x777b04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x777B04u;
    {
        const bool branch_taken_0x777b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x777B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777B04u;
        // 0x777b08: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x777b04) {
            ctx->pc = 0x777B18u;
            goto label_777b18;
        }
    }
    ctx->pc = 0x777B0Cu;
    // 0x777b0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x777B0Cu;
    SET_GPR_U32(ctx, 31, 0x777B14u);
    ctx->pc = 0x777B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777B0Cu;
    // 0x777b10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x777B0Cu, 0x777B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x777B14u;
label_777b14:
    // 0x777b14: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x777b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_777b18:
    // 0x777b18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x777b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x777b1c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x777b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x777b20: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x777b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x777b24: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x777b24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x777b28: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x777b28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x777b2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x777b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x777b30: 0x3e00008  jr          $ra
    ctx->pc = 0x777B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777B30u;
        // 0x777b34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777B38u;
}
