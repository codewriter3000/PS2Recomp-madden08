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

// Function: sub_00589918
// Address: 0x589918 - 0x589d98
void sub_00589918_0x589918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00589918_0x589918");
#endif

    switch (ctx->pc) {
        case 0x589958u: goto label_589958;
        case 0x589960u: goto label_589960;
        case 0x5899acu: goto label_5899ac;
        case 0x5899c8u: goto label_5899c8;
        case 0x5899e8u: goto label_5899e8;
        case 0x589a08u: goto label_589a08;
        case 0x589a28u: goto label_589a28;
        case 0x589a44u: goto label_589a44;
        case 0x589a64u: goto label_589a64;
        case 0x589a8cu: goto label_589a8c;
        case 0x589aa8u: goto label_589aa8;
        case 0x589ad4u: goto label_589ad4;
        case 0x589af8u: goto label_589af8;
        case 0x589b14u: goto label_589b14;
        case 0x589b2cu: goto label_589b2c;
        case 0x589b4cu: goto label_589b4c;
        case 0x589b74u: goto label_589b74;
        case 0x589b90u: goto label_589b90;
        case 0x589bb0u: goto label_589bb0;
        case 0x589bc8u: goto label_589bc8;
        case 0x589bd4u: goto label_589bd4;
        case 0x589be8u: goto label_589be8;
        case 0x589c08u: goto label_589c08;
        case 0x589c2cu: goto label_589c2c;
        case 0x589c40u: goto label_589c40;
        case 0x589c54u: goto label_589c54;
        case 0x589c64u: goto label_589c64;
        case 0x589c9cu: goto label_589c9c;
        case 0x589cacu: goto label_589cac;
        case 0x589cc0u: goto label_589cc0;
        case 0x589cccu: goto label_589ccc;
        case 0x589cf4u: goto label_589cf4;
        default: break;
    }

    ctx->pc = 0x589918u;

    // 0x589918: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x589918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x58991c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x58991cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x589920: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x589920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x589924: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x589924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589928: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x589928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x58992c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58992cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589930: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x589930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x589934: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x589934u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589938: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x589938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x58993c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x58993cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589940: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x589940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x589944: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x589944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x589948: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x589948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x58994c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x58994cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x589950: 0xc126888  jal         func_49A220
    ctx->pc = 0x589950u;
    SET_GPR_U32(ctx, 31, 0x589958u);
    ctx->pc = 0x589954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589950u;
    // 0x589954: 0x100b82d  daddu       $s7, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x589950u, 0x589958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589958u;
label_589958:
    // 0x589958: 0xc12688a  jal         func_49A228
    ctx->pc = 0x589958u;
    SET_GPR_U32(ctx, 31, 0x589960u);
    ctx->pc = 0x58995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589958u;
    // 0x58995c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x589958u, 0x589960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589960u;
label_589960:
    // 0x589960: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x589960u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589964: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x589964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x589968: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x589968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58996c: 0x8f8295d8  lw          $v0, -0x6A28($gp)
    ctx->pc = 0x58996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x589970: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x589970u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x589974: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x589974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x589978: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x589978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x58997c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x58997cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x589980: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x589980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x589984: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x589984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x589988: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x589988u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x58998c: 0x8f8295d8  lw          $v0, -0x6A28($gp)
    ctx->pc = 0x58998cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x589990: 0x24a588c0  addiu       $a1, $a1, -0x7740
    ctx->pc = 0x589990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936768));
    // 0x589994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x589994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589998: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x589998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x58999c: 0xac490004  sw          $t1, 0x4($v0)
    ctx->pc = 0x58999cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 9));
    // 0x5899a0: 0xac480010  sw          $t0, 0x10($v0)
    ctx->pc = 0x5899a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 8));
    // 0x5899a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5899A4u;
    SET_GPR_U32(ctx, 31, 0x5899ACu);
    ctx->pc = 0x5899A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5899A4u;
    // 0x5899a8: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5899A4u, 0x5899ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5899ACu;
label_5899ac:
    // 0x5899ac: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5899acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5899b0: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x5899b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x5899b4: 0x261088f8  addiu       $s0, $s0, -0x7708
    ctx->pc = 0x5899b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936824));
    // 0x5899b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5899b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5899bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5899bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5899c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5899C0u;
    SET_GPR_U32(ctx, 31, 0x5899C8u);
    ctx->pc = 0x5899C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5899C0u;
    // 0x5899c4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5899C0u, 0x5899C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5899C8u;
label_5899c8:
    // 0x5899c8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x5899c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5899cc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5899ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5899d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5899d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5899d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5899d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5899d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5899d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5899dc: 0xac2327d0  sw          $v1, 0x27D0($at)
    ctx->pc = 0x5899dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9127D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127D0u, _value); } while (0);
    // 0x5899e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5899E0u;
    SET_GPR_U32(ctx, 31, 0x5899E8u);
    ctx->pc = 0x5899E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5899E0u;
    // 0x5899e4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5899E0u, 0x5899E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5899E8u;
label_5899e8:
    // 0x5899e8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x5899e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5899ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5899ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5899f0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x5899f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5899f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5899f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5899f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5899f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5899fc: 0xac2327d4  sw          $v1, 0x27D4($at)
    ctx->pc = 0x5899fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9127D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127D4u, _value); } while (0);
    // 0x589a00: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x589A00u;
    SET_GPR_U32(ctx, 31, 0x589A08u);
    ctx->pc = 0x589A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589A00u;
    // 0x589a04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x589A00u, 0x589A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589A08u;
label_589a08:
    // 0x589a08: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x589a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589a0c: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x589A0Cu;
    {
        const bool branch_taken_0x589a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x589A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589A0Cu;
        // 0x589a10: 0x2402015a  addiu       $v0, $zero, 0x15A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589a0c) {
            ctx->pc = 0x589A94u;
            goto label_589a94;
        }
    }
    ctx->pc = 0x589A14u;
    // 0x589a14: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x589a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x589a18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x589a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589a1c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x589a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x589a20: 0xc18ee12  jal         func_63B848
    ctx->pc = 0x589A20u;
    SET_GPR_U32(ctx, 31, 0x589A28u);
    ctx->pc = 0x589A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589A20u;
    // 0x589a24: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B848u, 0x589A20u, 0x589A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589A28u;
label_589a28:
    // 0x589a28: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x589A28u;
    {
        const bool branch_taken_0x589a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589A28u;
        // 0x589a2c: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589a28) {
            ctx->pc = 0x589AE8u;
            goto label_589ae8;
        }
    }
    ctx->pc = 0x589A30u;
    // 0x589a30: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x589a30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x589a34: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x589a34u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x589a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x589a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589a3c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x589A3Cu;
    SET_GPR_U32(ctx, 31, 0x589A44u);
    ctx->pc = 0x589A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589A3Cu;
    // 0x589a40: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x589A3Cu, 0x589A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589A44u;
label_589a44:
    // 0x589a44: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x589A44u;
    {
        const bool branch_taken_0x589a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589A44u;
        // 0x589a48: 0x24020157  addiu       $v0, $zero, 0x157 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589a44) {
            ctx->pc = 0x589A78u;
            goto label_589a78;
        }
    }
    ctx->pc = 0x589A4Cu;
    // 0x589a4c: 0x26027ca0  addiu       $v0, $s0, 0x7CA0
    ctx->pc = 0x589a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
    // 0x589a50: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x589a50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
    // 0x589a54: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x589A54u;
    {
        const bool branch_taken_0x589a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x589A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589A54u;
        // 0x589a58: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589a54) {
            ctx->pc = 0x589A78u;
            goto label_589a78;
        }
    }
    ctx->pc = 0x589A5Cu;
    // 0x589a5c: 0xc1058a4  jal         func_416290
    ctx->pc = 0x589A5Cu;
    SET_GPR_U32(ctx, 31, 0x589A64u);
    ctx->pc = 0x589A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589A5Cu;
    // 0x589a60: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x589A5Cu, 0x589A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589A64u;
label_589a64:
    // 0x589a64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x589A64u;
    {
        const bool branch_taken_0x589a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589A64u;
        // 0x589a68: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589a64) {
            ctx->pc = 0x589A74u;
            goto label_589a74;
        }
    }
    ctx->pc = 0x589A6Cu;
    // 0x589a6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x589A6Cu;
    {
        const bool branch_taken_0x589a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589A6Cu;
        // 0x589a70: 0x24020157  addiu       $v0, $zero, 0x157 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589a6c) {
            ctx->pc = 0x589A78u;
            goto label_589a78;
        }
    }
    ctx->pc = 0x589A74u;
label_589a74:
    // 0x589a74: 0x2442015d  addiu       $v0, $v0, 0x15D
    ctx->pc = 0x589a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 349));
label_589a78:
    // 0x589a78: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x589a78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x589a7c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x589a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x589a80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x589a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589a84: 0xc150e1e  jal         func_543878
    ctx->pc = 0x589A84u;
    SET_GPR_U32(ctx, 31, 0x589A8Cu);
    ctx->pc = 0x589A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589A84u;
    // 0x589a88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543878u, 0x589A84u, 0x589A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589A8Cu;
label_589a8c:
    // 0x589a8c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x589A8Cu;
    {
        const bool branch_taken_0x589a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589A8Cu;
        // 0x589a90: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589a8c) {
            ctx->pc = 0x589AE8u;
            goto label_589ae8;
        }
    }
    ctx->pc = 0x589A94u;
label_589a94:
    // 0x589a94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x589a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589a98: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x589a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x589a9c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x589a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x589aa0: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x589AA0u;
    SET_GPR_U32(ctx, 31, 0x589AA8u);
    ctx->pc = 0x589AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589AA0u;
    // 0x589aa4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x589AA0u, 0x589AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589AA8u;
label_589aa8:
    // 0x589aa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x589AA8u;
    {
        const bool branch_taken_0x589aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589AA8u;
        // 0x589aac: 0x24020157  addiu       $v0, $zero, 0x157 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589aa8) {
            ctx->pc = 0x589AB8u;
            goto label_589ab8;
        }
    }
    ctx->pc = 0x589AB0u;
    // 0x589ab0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x589AB0u;
    {
        const bool branch_taken_0x589ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589AB0u;
        // 0x589ab4: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589ab0) {
            ctx->pc = 0x589AE0u;
            goto label_589ae0;
        }
    }
    ctx->pc = 0x589AB8u;
label_589ab8:
    // 0x589ab8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x589ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x589abc: 0x24447ca0  addiu       $a0, $v0, 0x7CA0
    ctx->pc = 0x589abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x589ac0: 0x9083008d  lbu         $v1, 0x8D($a0)
    ctx->pc = 0x589ac0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x589ac4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x589AC4u;
    {
        const bool branch_taken_0x589ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x589AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589AC4u;
        // 0x589ac8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589ac4) {
            ctx->pc = 0x589AE4u;
            goto label_589ae4;
        }
    }
    ctx->pc = 0x589ACCu;
    // 0x589acc: 0xc1058a4  jal         func_416290
    ctx->pc = 0x589ACCu;
    SET_GPR_U32(ctx, 31, 0x589AD4u);
    ctx->pc = 0x589AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589ACCu;
    // 0x589ad0: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x589ACCu, 0x589AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589AD4u;
label_589ad4:
    // 0x589ad4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x589AD4u;
    {
        const bool branch_taken_0x589ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589AD4u;
        // 0x589ad8: 0x24020157  addiu       $v0, $zero, 0x157 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589ad4) {
            ctx->pc = 0x589AE0u;
            goto label_589ae0;
        }
    }
    ctx->pc = 0x589ADCu;
    // 0x589adc: 0x2402015b  addiu       $v0, $zero, 0x15B
    ctx->pc = 0x589adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 347));
label_589ae0:
    // 0x589ae0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x589ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_589ae4:
    // 0x589ae4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x589ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_589ae8:
    // 0x589ae8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x589ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589aec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x589aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589af0: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x589AF0u;
    SET_GPR_U32(ctx, 31, 0x589AF8u);
    ctx->pc = 0x589AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589AF0u;
    // 0x589af4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x589AF0u, 0x589AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589AF8u;
label_589af8:
    // 0x589af8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x589af8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589afc: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x589AFCu;
    {
        const bool branch_taken_0x589afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x589B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589AFCu;
        // 0x589b00: 0x2402015a  addiu       $v0, $zero, 0x15A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589afc) {
            ctx->pc = 0x589B7Cu;
            goto label_589b7c;
        }
    }
    ctx->pc = 0x589B04u;
    // 0x589b04: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x589b04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x589b08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x589b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589b0c: 0xc18ee12  jal         func_63B848
    ctx->pc = 0x589B0Cu;
    SET_GPR_U32(ctx, 31, 0x589B14u);
    ctx->pc = 0x589B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589B0Cu;
    // 0x589b10: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B848u, 0x589B0Cu, 0x589B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589B14u;
label_589b14:
    // 0x589b14: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x589B14u;
    {
        const bool branch_taken_0x589b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589B14u;
        // 0x589b18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589b14) {
            ctx->pc = 0x589BC0u;
            goto label_589bc0;
        }
    }
    ctx->pc = 0x589B1Cu;
    // 0x589b1c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x589b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x589b20: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x589b20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x589b24: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x589B24u;
    SET_GPR_U32(ctx, 31, 0x589B2Cu);
    ctx->pc = 0x589B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589B24u;
    // 0x589b28: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x589B24u, 0x589B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589B2Cu;
label_589b2c:
    // 0x589b2c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x589B2Cu;
    {
        const bool branch_taken_0x589b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589B2Cu;
        // 0x589b30: 0x24020157  addiu       $v0, $zero, 0x157 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589b2c) {
            ctx->pc = 0x589B60u;
            goto label_589b60;
        }
    }
    ctx->pc = 0x589B34u;
    // 0x589b34: 0x26027ca0  addiu       $v0, $s0, 0x7CA0
    ctx->pc = 0x589b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
    // 0x589b38: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x589b38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
    // 0x589b3c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x589B3Cu;
    {
        const bool branch_taken_0x589b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x589B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589B3Cu;
        // 0x589b40: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589b3c) {
            ctx->pc = 0x589B60u;
            goto label_589b60;
        }
    }
    ctx->pc = 0x589B44u;
    // 0x589b44: 0xc1058a4  jal         func_416290
    ctx->pc = 0x589B44u;
    SET_GPR_U32(ctx, 31, 0x589B4Cu);
    ctx->pc = 0x589B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589B44u;
    // 0x589b48: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x589B44u, 0x589B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589B4Cu;
label_589b4c:
    // 0x589b4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x589B4Cu;
    {
        const bool branch_taken_0x589b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589B4Cu;
        // 0x589b50: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589b4c) {
            ctx->pc = 0x589B5Cu;
            goto label_589b5c;
        }
    }
    ctx->pc = 0x589B54u;
    // 0x589b54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x589B54u;
    {
        const bool branch_taken_0x589b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589B54u;
        // 0x589b58: 0x24020156  addiu       $v0, $zero, 0x156 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589b54) {
            ctx->pc = 0x589B60u;
            goto label_589b60;
        }
    }
    ctx->pc = 0x589B5Cu;
label_589b5c:
    // 0x589b5c: 0x2442015d  addiu       $v0, $v0, 0x15D
    ctx->pc = 0x589b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 349));
label_589b60:
    // 0x589b60: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x589b60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x589b64: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x589b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x589b68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x589b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589b6c: 0xc150e1e  jal         func_543878
    ctx->pc = 0x589B6Cu;
    SET_GPR_U32(ctx, 31, 0x589B74u);
    ctx->pc = 0x589B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589B6Cu;
    // 0x589b70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543878u, 0x589B6Cu, 0x589B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589B74u;
label_589b74:
    // 0x589b74: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x589B74u;
    {
        const bool branch_taken_0x589b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x589b74) {
            ctx->pc = 0x589BC0u;
            goto label_589bc0;
        }
    }
    ctx->pc = 0x589B7Cu;
label_589b7c:
    // 0x589b7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x589b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589b80: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x589b80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x589b84: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x589b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x589b88: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x589B88u;
    SET_GPR_U32(ctx, 31, 0x589B90u);
    ctx->pc = 0x589B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589B88u;
    // 0x589b8c: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x589B88u, 0x589B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589B90u;
label_589b90:
    // 0x589b90: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x589B90u;
    {
        const bool branch_taken_0x589b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589B90u;
        // 0x589b94: 0x24020157  addiu       $v0, $zero, 0x157 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589b90) {
            ctx->pc = 0x589BBCu;
            goto label_589bbc;
        }
    }
    ctx->pc = 0x589B98u;
    // 0x589b98: 0x26027ca0  addiu       $v0, $s0, 0x7CA0
    ctx->pc = 0x589b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
    // 0x589b9c: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x589b9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
    // 0x589ba0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x589BA0u;
    {
        const bool branch_taken_0x589ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x589ba0) {
            ctx->pc = 0x589BC0u;
            goto label_589bc0;
        }
    }
    ctx->pc = 0x589BA8u;
    // 0x589ba8: 0xc1058a4  jal         func_416290
    ctx->pc = 0x589BA8u;
    SET_GPR_U32(ctx, 31, 0x589BB0u);
    ctx->pc = 0x589BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589BA8u;
    // 0x589bac: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x589BA8u, 0x589BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589BB0u;
label_589bb0:
    // 0x589bb0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x589BB0u;
    {
        const bool branch_taken_0x589bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589BB0u;
        // 0x589bb4: 0x24020156  addiu       $v0, $zero, 0x156 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589bb0) {
            ctx->pc = 0x589BBCu;
            goto label_589bbc;
        }
    }
    ctx->pc = 0x589BB8u;
    // 0x589bb8: 0x2402015c  addiu       $v0, $zero, 0x15C
    ctx->pc = 0x589bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
label_589bbc:
    // 0x589bbc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x589bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_589bc0:
    // 0x589bc0: 0xc1625ac  jal         func_5896B0
    ctx->pc = 0x589BC0u;
    SET_GPR_U32(ctx, 31, 0x589BC8u);
    ctx->pc = 0x589BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589BC0u;
    // 0x589bc4: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5896B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5896B0u, 0x589BC0u, 0x589BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589BC8u;
label_589bc8:
    // 0x589bc8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x589bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x589bcc: 0xc1625ac  jal         func_5896B0
    ctx->pc = 0x589BCCu;
    SET_GPR_U32(ctx, 31, 0x589BD4u);
    ctx->pc = 0x589BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589BCCu;
    // 0x589bd0: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5896B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5896B0u, 0x589BCCu, 0x589BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589BD4u;
label_589bd4:
    // 0x589bd4: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x589bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x589bd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x589bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589bdc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x589bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x589be0: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x589BE0u;
    SET_GPR_U32(ctx, 31, 0x589BE8u);
    ctx->pc = 0x589BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589BE0u;
    // 0x589be4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x589BE0u, 0x589BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589BE8u;
label_589be8:
    // 0x589be8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x589BE8u;
    {
        const bool branch_taken_0x589be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589BE8u;
        // 0x589bec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589be8) {
            ctx->pc = 0x589BF4u;
            goto label_589bf4;
        }
    }
    ctx->pc = 0x589BF0u;
    // 0x589bf0: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x589bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_589bf4:
    // 0x589bf4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x589bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x589bf8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x589bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x589bfc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x589bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589c00: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x589C00u;
    SET_GPR_U32(ctx, 31, 0x589C08u);
    ctx->pc = 0x589C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589C00u;
    // 0x589c04: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x589C00u, 0x589C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589C08u;
label_589c08:
    // 0x589c08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x589C08u;
    {
        const bool branch_taken_0x589c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C08u;
        // 0x589c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c08) {
            ctx->pc = 0x589C14u;
            goto label_589c14;
        }
    }
    ctx->pc = 0x589C10u;
    // 0x589c10: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x589c10u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_589c14:
    // 0x589c14: 0x26027ca0  addiu       $v0, $s0, 0x7CA0
    ctx->pc = 0x589c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
    // 0x589c18: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x589c18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
    // 0x589c1c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x589C1Cu;
    {
        const bool branch_taken_0x589c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x589c1c) {
            ctx->pc = 0x589C4Cu;
            goto label_589c4c;
        }
    }
    ctx->pc = 0x589C24u;
    // 0x589c24: 0xc1058a4  jal         func_416290
    ctx->pc = 0x589C24u;
    SET_GPR_U32(ctx, 31, 0x589C2Cu);
    ctx->pc = 0x589C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589C24u;
    // 0x589c28: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x589C24u, 0x589C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589C2Cu;
label_589c2c:
    // 0x589c2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x589C2Cu;
    {
        const bool branch_taken_0x589c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C2Cu;
        // 0x589c30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c2c) {
            ctx->pc = 0x589C38u;
            goto label_589c38;
        }
    }
    ctx->pc = 0x589C34u;
    // 0x589c34: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x589c34u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_589c38:
    // 0x589c38: 0xc1058a4  jal         func_416290
    ctx->pc = 0x589C38u;
    SET_GPR_U32(ctx, 31, 0x589C40u);
    ctx->pc = 0x589C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589C38u;
    // 0x589c3c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416290u, 0x589C38u, 0x589C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589C40u;
label_589c40:
    // 0x589c40: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x589C40u;
    {
        const bool branch_taken_0x589c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C40u;
        // 0x589c44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c40) {
            ctx->pc = 0x589C4Cu;
            goto label_589c4c;
        }
    }
    ctx->pc = 0x589C48u;
    // 0x589c48: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x589c48u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_589c4c:
    // 0x589c4c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x589C4Cu;
    SET_GPR_U32(ctx, 31, 0x589C54u);
    ctx->pc = 0x589C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589C4Cu;
    // 0x589c50: 0xa2e00000  sb          $zero, 0x0($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x589C4Cu, 0x589C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589C54u;
label_589c54:
    // 0x589c54: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x589C54u;
    {
        const bool branch_taken_0x589c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C54u;
        // 0x589c58: 0x8f8295d8  lw          $v0, -0x6A28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c54) {
            ctx->pc = 0x589CD8u;
            goto label_589cd8;
        }
    }
    ctx->pc = 0x589C5Cu;
    // 0x589c5c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x589C5Cu;
    SET_GPR_U32(ctx, 31, 0x589C64u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x589C5Cu, 0x589C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589C64u;
label_589c64:
    // 0x589c64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x589c64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589c68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x589c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x589c6c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x589C6Cu;
    {
        const bool branch_taken_0x589c6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C6Cu;
        // 0x589c70: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c6c) {
            ctx->pc = 0x589C94u;
            goto label_589c94;
        }
    }
    ctx->pc = 0x589C74u;
    // 0x589c74: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x589C74u;
    {
        const bool branch_taken_0x589c74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C74u;
        // 0x589c78: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c74) {
            ctx->pc = 0x589C94u;
            goto label_589c94;
        }
    }
    ctx->pc = 0x589C7Cu;
    // 0x589c7c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x589C7Cu;
    {
        const bool branch_taken_0x589c7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C7Cu;
        // 0x589c80: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c7c) {
            ctx->pc = 0x589C94u;
            goto label_589c94;
        }
    }
    ctx->pc = 0x589C84u;
    // 0x589c84: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x589C84u;
    {
        const bool branch_taken_0x589c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x589C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C84u;
        // 0x589c88: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c84) {
            ctx->pc = 0x589C94u;
            goto label_589c94;
        }
    }
    ctx->pc = 0x589C8Cu;
    // 0x589c8c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x589C8Cu;
    {
        const bool branch_taken_0x589c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C8Cu;
        // 0x589c90: 0x8f8295d8  lw          $v0, -0x6A28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c8c) {
            ctx->pc = 0x589CD8u;
            goto label_589cd8;
        }
    }
    ctx->pc = 0x589C94u;
label_589c94:
    // 0x589c94: 0xc1625d2  jal         func_589748
    ctx->pc = 0x589C94u;
    SET_GPR_U32(ctx, 31, 0x589C9Cu);
    ctx->pc = 0x589C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589C94u;
    // 0x589c98: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589748u, 0x589C94u, 0x589C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589C9Cu;
label_589c9c:
    // 0x589c9c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x589C9Cu;
    {
        const bool branch_taken_0x589c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589C9Cu;
        // 0x589ca0: 0x8f8295d8  lw          $v0, -0x6A28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589c9c) {
            ctx->pc = 0x589CD8u;
            goto label_589cd8;
        }
    }
    ctx->pc = 0x589CA4u;
    // 0x589ca4: 0xc1625d2  jal         func_589748
    ctx->pc = 0x589CA4u;
    SET_GPR_U32(ctx, 31, 0x589CACu);
    ctx->pc = 0x589CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589CA4u;
    // 0x589ca8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589748u, 0x589CA4u, 0x589CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589CACu;
label_589cac:
    // 0x589cac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x589CACu;
    {
        const bool branch_taken_0x589cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589CACu;
        // 0x589cb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589cac) {
            ctx->pc = 0x589CD4u;
            goto label_589cd4;
        }
    }
    ctx->pc = 0x589CB4u;
    // 0x589cb4: 0xa2e20000  sb          $v0, 0x0($s7)
    ctx->pc = 0x589cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x589cb8: 0xc1625e0  jal         func_589780
    ctx->pc = 0x589CB8u;
    SET_GPR_U32(ctx, 31, 0x589CC0u);
    ctx->pc = 0x589CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589CB8u;
    // 0x589cbc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589780u, 0x589CB8u, 0x589CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589CC0u;
label_589cc0:
    // 0x589cc0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x589cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x589cc4: 0xc1625e0  jal         func_589780
    ctx->pc = 0x589CC4u;
    SET_GPR_U32(ctx, 31, 0x589CCCu);
    ctx->pc = 0x589CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589CC4u;
    // 0x589cc8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589780u, 0x589CC4u, 0x589CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589CCCu;
label_589ccc:
    // 0x589ccc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x589cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x589cd0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x589cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_589cd4:
    // 0x589cd4: 0x8f8295d8  lw          $v0, -0x6A28($gp)
    ctx->pc = 0x589cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
label_589cd8:
    // 0x589cd8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x589CD8u;
    {
        const bool branch_taken_0x589cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589CD8u;
        // 0x589cdc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589cd8) {
            ctx->pc = 0x589D6Cu;
            goto label_589d6c;
        }
    }
    ctx->pc = 0x589CE0u;
    // 0x589ce0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x589ce0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x589ce4: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x589CE4u;
    {
        const bool branch_taken_0x589ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x589ce4) {
            ctx->pc = 0x589CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x589CE4u;
            // 0x589ce8: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x589D70u;
            goto label_589d70;
        }
    }
    ctx->pc = 0x589CECu;
    // 0x589cec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x589CECu;
    SET_GPR_U32(ctx, 31, 0x589CF4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x589CECu, 0x589CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589CF4u;
label_589cf4:
    // 0x589cf4: 0x8f8495d8  lw          $a0, -0x6A28($gp)
    ctx->pc = 0x589cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
    // 0x589cf8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x589cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x589cfc: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x589CFCu;
    {
        const bool branch_taken_0x589cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x589cfc) {
            ctx->pc = 0x589D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x589CFCu;
            // 0x589d00: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x589D6Cu;
            goto label_589d6c;
        }
    }
    ctx->pc = 0x589D04u;
    // 0x589d04: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x589d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x589d08: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x589d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x589d0c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x589D0Cu;
    {
        const bool branch_taken_0x589d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589D0Cu;
        // 0x589d10: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589d0c) {
            ctx->pc = 0x589D28u;
            goto label_589d28;
        }
    }
    ctx->pc = 0x589D14u;
    // 0x589d14: 0x24020157  addiu       $v0, $zero, 0x157
    ctx->pc = 0x589d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
    // 0x589d18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x589d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589d1c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x589d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x589d20: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x589D20u;
    {
        const bool branch_taken_0x589d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589D20u;
        // 0x589d24: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589d20) {
            ctx->pc = 0x589D68u;
            goto label_589d68;
        }
    }
    ctx->pc = 0x589D28u;
label_589d28:
    // 0x589d28: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x589D28u;
    {
        const bool branch_taken_0x589d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589D28u;
        // 0x589d2c: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589d28) {
            ctx->pc = 0x589D44u;
            goto label_589d44;
        }
    }
    ctx->pc = 0x589D30u;
    // 0x589d30: 0x24020156  addiu       $v0, $zero, 0x156
    ctx->pc = 0x589d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x589d34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x589d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589d38: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x589d38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x589d3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x589D3Cu;
    {
        const bool branch_taken_0x589d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x589D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589D3Cu;
        // 0x589d40: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589d3c) {
            ctx->pc = 0x589D68u;
            goto label_589d68;
        }
    }
    ctx->pc = 0x589D44u;
label_589d44:
    // 0x589d44: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x589D44u;
    {
        const bool branch_taken_0x589d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x589D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589D44u;
        // 0x589d48: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589d44) {
            ctx->pc = 0x589D6Cu;
            goto label_589d6c;
        }
    }
    ctx->pc = 0x589D4Cu;
    // 0x589d4c: 0x24020157  addiu       $v0, $zero, 0x157
    ctx->pc = 0x589d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
    // 0x589d50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x589d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x589d54: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x589d54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x589d58: 0x24030156  addiu       $v1, $zero, 0x156
    ctx->pc = 0x589d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
    // 0x589d5c: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x589d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
    // 0x589d60: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x589d60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x589d64: 0xaec40000  sw          $a0, 0x0($s6)
    ctx->pc = 0x589d64u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 4));
label_589d68:
    // 0x589d68: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x589d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_589d6c:
    // 0x589d6c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x589d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_589d70:
    // 0x589d70: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x589d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x589d74: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x589d74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x589d78: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x589d78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x589d7c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x589d7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x589d80: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x589d80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x589d84: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x589d84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x589d88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x589d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x589d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x589D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589D8Cu;
        // 0x589d90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x589D94u;
    // 0x589d94: 0x0  nop
    ctx->pc = 0x589d94u;
    // NOP
}
