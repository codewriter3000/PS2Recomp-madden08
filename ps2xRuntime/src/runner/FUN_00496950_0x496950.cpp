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

// Function: FUN_00496950
// Address: 0x496950 - 0x496cd8
void FUN_00496950_0x496950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00496950_0x496950");
#endif

    switch (ctx->pc) {
        case 0x49698cu: goto label_49698c;
        case 0x4969a8u: goto label_4969a8;
        case 0x4969c0u: goto label_4969c0;
        case 0x496a50u: goto label_496a50;
        case 0x496a88u: goto label_496a88;
        case 0x496af0u: goto label_496af0;
        case 0x496bd4u: goto label_496bd4;
        case 0x496bfcu: goto label_496bfc;
        default: break;
    }

    ctx->pc = 0x496950u;

    // 0x496950: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x496950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x496954: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x496954u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x496958: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x496958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x49695c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x49695cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x496960: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x496960u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496964: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x496964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x496968: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x496968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49696c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x49696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x496970: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x496970u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496974: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x496974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x496978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x496978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49697c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49697cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x496980: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x496980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x496984: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x496984u;
    SET_GPR_U32(ctx, 31, 0x49698Cu);
    ctx->pc = 0x496988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496984u;
    // 0x496988: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x496984u, 0x49698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49698Cu;
label_49698c:
    // 0x49698c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x49698cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x496990: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x496990u;
    {
        const bool branch_taken_0x496990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x496994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496990u;
        // 0x496994: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496990) {
            ctx->pc = 0x4969D0u;
            goto label_4969d0;
        }
    }
    ctx->pc = 0x496998u;
    // 0x496998: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x496998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x49699c: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x49699cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4969a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4969A0u;
    SET_GPR_U32(ctx, 31, 0x4969A8u);
    ctx->pc = 0x4969A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4969A0u;
    // 0x4969a4: 0x3c100040  lui         $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4969A0u, 0x4969A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4969A8u;
label_4969a8:
    // 0x4969a8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4969a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4969ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4969ACu;
    {
        const bool branch_taken_0x4969ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4969B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4969ACu;
        // 0x4969b0: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4969ac) {
            ctx->pc = 0x4969D0u;
            goto label_4969d0;
        }
    }
    ctx->pc = 0x4969B4u;
    // 0x4969b4: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4969b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4969b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4969B8u;
    SET_GPR_U32(ctx, 31, 0x4969C0u);
    ctx->pc = 0x4969BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4969B8u;
    // 0x4969bc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4969B8u, 0x4969C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4969C0u;
label_4969c0:
    // 0x4969c0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4969c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4969c4: 0x144000bc  bnez        $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x4969C4u;
    {
        const bool branch_taken_0x4969c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4969C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4969C4u;
        // 0x4969c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4969c4) {
            ctx->pc = 0x496CB8u;
            goto label_496cb8;
        }
    }
    ctx->pc = 0x4969CCu;
    // 0x4969cc: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x4969ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_4969d0:
    // 0x4969d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4969d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4969d4: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x4969d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x4969d8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4969D8u;
    {
        const bool branch_taken_0x4969d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4969d8) {
            ctx->pc = 0x4969DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4969D8u;
            // 0x4969dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4969E0u;
            goto label_4969e0;
        }
    }
    ctx->pc = 0x4969E0u;
label_4969e0:
    // 0x4969e0: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x4969e0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4969e4: 0xc6200b18  lwc1        $f0, 0xB18($s1)
    ctx->pc = 0x4969e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4969e8: 0x96220b98  lhu         $v0, 0xB98($s1)
    ctx->pc = 0x4969e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2968)));
    // 0x4969ec: 0x26530b98  addiu       $s3, $s2, 0xB98
    ctx->pc = 0x4969ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 2968));
    // 0x4969f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4969f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4969f4: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x4969f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x4969f8: 0x96230bae  lhu         $v1, 0xBAE($s1)
    ctx->pc = 0x4969f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2990)));
    // 0x4969fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4969fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x496a00: 0x92270225  lbu         $a3, 0x225($s1)
    ctx->pc = 0x496a00u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x496a04: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x496a04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x496a08: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x496a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x496a0c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x496a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x496a10: 0x31d03  sra         $v1, $v1, 20
    ctx->pc = 0x496a10u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 20));
    // 0x496a14: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x496a14u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x496a18: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x496a18u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x496a1c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x496a1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x496a20: 0x26540b14  addiu       $s4, $s2, 0xB14
    ctx->pc = 0x496a20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 2836));
    // 0x496a24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x496a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x496a28: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x496a28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x496a2c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x496a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x496a30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x496a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x496a34: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x496a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x496a38: 0x3012  mflo        $a2
    ctx->pc = 0x496a38u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x496a3c: 0x14e40006  bne         $a3, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x496A3Cu;
    {
        const bool branch_taken_0x496a3c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 4));
        ctx->pc = 0x496A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496A3Cu;
        // 0x496a40: 0xc38021  addu        $s0, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496a3c) {
            ctx->pc = 0x496A58u;
            goto label_496a58;
        }
    }
    ctx->pc = 0x496A44u;
    // 0x496a44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x496a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496a48: 0xc1254f8  jal         func_4953E0
    ctx->pc = 0x496A48u;
    SET_GPR_U32(ctx, 31, 0x496A50u);
    ctx->pc = 0x496A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496A48u;
    // 0x496a4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4953E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4953E0u, 0x496A48u, 0x496A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496A50u;
label_496a50:
    // 0x496a50: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x496A50u;
    {
        const bool branch_taken_0x496a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496A50u;
        // 0x496a54: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496a50) {
            ctx->pc = 0x496AE8u;
            goto label_496ae8;
        }
    }
    ctx->pc = 0x496A58u;
label_496a58:
    // 0x496a58: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x496a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x496a5c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x496A5Cu;
    {
        const bool branch_taken_0x496a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x496a5c) {
            ctx->pc = 0x496A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496A5Cu;
            // 0x496a60: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496A94u;
            goto label_496a94;
        }
    }
    ctx->pc = 0x496A64u;
    // 0x496a64: 0x28e20008  slti        $v0, $a3, 0x8
    ctx->pc = 0x496a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x496a68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x496A68u;
    {
        const bool branch_taken_0x496a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496A68u;
        // 0x496a6c: 0x28e20006  slti        $v0, $a3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x496a68) {
            ctx->pc = 0x496A90u;
            goto label_496a90;
        }
    }
    ctx->pc = 0x496A70u;
    // 0x496a70: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x496A70u;
    {
        const bool branch_taken_0x496a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x496a70) {
            ctx->pc = 0x496A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496A70u;
            // 0x496a74: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496A94u;
            goto label_496a94;
        }
    }
    ctx->pc = 0x496A78u;
    // 0x496a78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x496a78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496a7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x496a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496a80: 0xc1254c2  jal         func_495308
    ctx->pc = 0x496A80u;
    SET_GPR_U32(ctx, 31, 0x496A88u);
    ctx->pc = 0x496A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496A80u;
    // 0x496a84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495308u, 0x496A80u, 0x496A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496A88u;
label_496a88:
    // 0x496a88: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x496A88u;
    {
        const bool branch_taken_0x496a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496A88u;
        // 0x496a8c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496a88) {
            ctx->pc = 0x496AE8u;
            goto label_496ae8;
        }
    }
    ctx->pc = 0x496A90u;
label_496a90:
    // 0x496a90: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x496a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_496a94:
    // 0x496a94: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x496a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x496a98: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x496a98u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x496a9c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x496A9Cu;
    {
        const bool branch_taken_0x496a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x496AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496A9Cu;
        // 0x496aa0: 0x28820024  slti        $v0, $a0, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x496a9c) {
            ctx->pc = 0x496AD0u;
            goto label_496ad0;
        }
    }
    ctx->pc = 0x496AA4u;
    // 0x496aa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x496AA4u;
    {
        const bool branch_taken_0x496aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496AA4u;
        // 0x496aa8: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496aa4) {
            ctx->pc = 0x496ABCu;
            goto label_496abc;
        }
    }
    ctx->pc = 0x496AACu;
    // 0x496aac: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x496AACu;
    {
        const bool branch_taken_0x496aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x496AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496AACu;
        // 0x496ab0: 0x101103  sra         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496aac) {
            ctx->pc = 0x496ADCu;
            goto label_496adc;
        }
    }
    ctx->pc = 0x496AB4u;
    // 0x496ab4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x496AB4u;
    {
        const bool branch_taken_0x496ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x496ab4) {
            ctx->pc = 0x496AE8u;
            goto label_496ae8;
        }
    }
    ctx->pc = 0x496ABCu;
label_496abc:
    // 0x496abc: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x496abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x496ac0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x496AC0u;
    {
        const bool branch_taken_0x496ac0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x496AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496AC0u;
        // 0x496ac4: 0x101043  sra         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ac0) {
            ctx->pc = 0x496AE4u;
            goto label_496ae4;
        }
    }
    ctx->pc = 0x496AC8u;
    // 0x496ac8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x496AC8u;
    {
        const bool branch_taken_0x496ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x496ac8) {
            ctx->pc = 0x496AE8u;
            goto label_496ae8;
        }
    }
    ctx->pc = 0x496AD0u;
label_496ad0:
    // 0x496ad0: 0x1010c3  sra         $v0, $s0, 3
    ctx->pc = 0x496ad0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 3));
    // 0x496ad4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x496AD4u;
    {
        const bool branch_taken_0x496ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496AD4u;
        // 0x496ad8: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496ad4) {
            ctx->pc = 0x496AE8u;
            goto label_496ae8;
        }
    }
    ctx->pc = 0x496ADCu;
label_496adc:
    // 0x496adc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x496ADCu;
    {
        const bool branch_taken_0x496adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496ADCu;
        // 0x496ae0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496adc) {
            ctx->pc = 0x496AE8u;
            goto label_496ae8;
        }
    }
    ctx->pc = 0x496AE4u;
label_496ae4:
    // 0x496ae4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x496ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_496ae8:
    // 0x496ae8: 0xc181888  jal         func_606220
    ctx->pc = 0x496AE8u;
    SET_GPR_U32(ctx, 31, 0x496AF0u);
    ctx->pc = 0x496AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496AE8u;
    // 0x496aec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x496AE8u, 0x496AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496AF0u;
label_496af0:
    // 0x496af0: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x496af0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x496af4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x496af4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x496af8: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x496af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x496afc: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x496afcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x496b00: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x496b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x496b04: 0x96620018  lhu         $v0, 0x18($s3)
    ctx->pc = 0x496b04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x496b08: 0x31d03  sra         $v1, $v1, 20
    ctx->pc = 0x496b08u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 20));
    // 0x496b0c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x496b0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x496b10: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x496b10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x496b14: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x496b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x496b18: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x496b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x496b1c: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x496b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x496b20: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x496b20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x496b24: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x496b24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x496b28: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x496b28u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x496b2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x496b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x496b30: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x496b30u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x496b34: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x496b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x496b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x496b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x496b3c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x496b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x496b40: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x496b40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x496b44: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x496b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x496b48: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x496B48u;
    {
        const bool branch_taken_0x496b48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x496B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496B48u;
        // 0x496b4c: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496b48) {
            ctx->pc = 0x496B84u;
            goto label_496b84;
        }
    }
    ctx->pc = 0x496B50u;
    // 0x496b50: 0x2882003b  slti        $v0, $a0, 0x3B
    ctx->pc = 0x496b50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)59) ? 1 : 0);
    // 0x496b54: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x496B54u;
    {
        const bool branch_taken_0x496b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496B54u;
        // 0x496b58: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496b54) {
            ctx->pc = 0x496B8Cu;
            goto label_496b8c;
        }
    }
    ctx->pc = 0x496B5Cu;
    // 0x496b5c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x496B5Cu;
    {
        const bool branch_taken_0x496b5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x496B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496B5Cu;
        // 0x496b60: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496b5c) {
            ctx->pc = 0x496B78u;
            goto label_496b78;
        }
    }
    ctx->pc = 0x496B64u;
    // 0x496b64: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x496B64u;
    {
        const bool branch_taken_0x496b64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x496b64) {
            ctx->pc = 0x496B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496B64u;
            // 0x496b68: 0x92420225  lbu         $v0, 0x225($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496B90u;
            goto label_496b90;
        }
    }
    ctx->pc = 0x496B6Cu;
    // 0x496b6c: 0x101103  sra         $v0, $s0, 4
    ctx->pc = 0x496b6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 4));
    // 0x496b70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x496B70u;
    {
        const bool branch_taken_0x496b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496B70u;
        // 0x496b74: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496b70) {
            ctx->pc = 0x496B8Cu;
            goto label_496b8c;
        }
    }
    ctx->pc = 0x496B78u;
label_496b78:
    // 0x496b78: 0x101143  sra         $v0, $s0, 5
    ctx->pc = 0x496b78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 5));
    // 0x496b7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x496B7Cu;
    {
        const bool branch_taken_0x496b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496B7Cu;
        // 0x496b80: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496b7c) {
            ctx->pc = 0x496B8Cu;
            goto label_496b8c;
        }
    }
    ctx->pc = 0x496B84u;
label_496b84:
    // 0x496b84: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x496b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x496b88: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x496b88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_496b8c:
    // 0x496b8c: 0x92420225  lbu         $v0, 0x225($s2)
    ctx->pc = 0x496b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
label_496b90:
    // 0x496b90: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x496b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x496b94: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x496b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x496b98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x496B98u;
    {
        const bool branch_taken_0x496b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496B98u;
        // 0x496b9c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496b98) {
            ctx->pc = 0x496BC8u;
            goto label_496bc8;
        }
    }
    ctx->pc = 0x496BA0u;
    // 0x496ba0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x496ba0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x496ba4: 0x0  nop
    ctx->pc = 0x496ba4u;
    // NOP
    // 0x496ba8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x496ba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x496bac: 0x3c013fec  lui         $at, 0x3FEC
    ctx->pc = 0x496bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16364 << 16));
    // 0x496bb0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x496bb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x496bb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x496bb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x496bb8: 0x0  nop
    ctx->pc = 0x496bb8u;
    // NOP
    // 0x496bbc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x496bbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x496bc0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x496bc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x496bc4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x496bc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_496bc8:
    // 0x496bc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x496bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496bcc: 0xc18699a  jal         func_61A668
    ctx->pc = 0x496BCCu;
    SET_GPR_U32(ctx, 31, 0x496BD4u);
    ctx->pc = 0x496BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496BCCu;
    // 0x496bd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A668u, 0x496BCCu, 0x496BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496BD4u;
label_496bd4:
    // 0x496bd4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x496bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x496bd8: 0x8e250484  lw          $a1, 0x484($s1)
    ctx->pc = 0x496bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
    // 0x496bdc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x496bdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x496be0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x496be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x496be4: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x496be4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x496be8: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x496be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x496bec: 0xb08007  srav        $s0, $s0, $a1
    ctx->pc = 0x496becu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), GPR_U32(ctx, 5) & 0x1F));
    // 0x496bf0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x496bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496bf4: 0xc15db86  jal         func_576E18
    ctx->pc = 0x496BF4u;
    SET_GPR_U32(ctx, 31, 0x496BFCu);
    ctx->pc = 0x496BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496BF4u;
    // 0x496bf8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x496BF4u, 0x496BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496BFCu;
label_496bfc:
    // 0x496bfc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x496bfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496c00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x496c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x496c04: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x496C04u;
    {
        const bool branch_taken_0x496c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C04u;
        // 0x496c08: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c04) {
            ctx->pc = 0x496C2Cu;
            goto label_496c2c;
        }
    }
    ctx->pc = 0x496C0Cu;
    // 0x496c0c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x496C0Cu;
    {
        const bool branch_taken_0x496c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C0Cu;
        // 0x496c10: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c0c) {
            ctx->pc = 0x496C2Cu;
            goto label_496c2c;
        }
    }
    ctx->pc = 0x496C14u;
    // 0x496c14: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x496C14u;
    {
        const bool branch_taken_0x496c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C14u;
        // 0x496c18: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c14) {
            ctx->pc = 0x496C2Cu;
            goto label_496c2c;
        }
    }
    ctx->pc = 0x496C1Cu;
    // 0x496c1c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x496C1Cu;
    {
        const bool branch_taken_0x496c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C1Cu;
        // 0x496c20: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c1c) {
            ctx->pc = 0x496C2Cu;
            goto label_496c2c;
        }
    }
    ctx->pc = 0x496C24u;
    // 0x496c24: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x496C24u;
    {
        const bool branch_taken_0x496c24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x496C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C24u;
        // 0x496c28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c24) {
            ctx->pc = 0x496C34u;
            goto label_496c34;
        }
    }
    ctx->pc = 0x496C2Cu;
label_496c2c:
    // 0x496c2c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x496C2Cu;
    {
        const bool branch_taken_0x496c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C2Cu;
        // 0x496c30: 0x241000c8  addiu       $s0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c2c) {
            ctx->pc = 0x496C60u;
            goto label_496c60;
        }
    }
    ctx->pc = 0x496C34u;
label_496c34:
    // 0x496c34: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x496C34u;
    {
        const bool branch_taken_0x496c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C34u;
        // 0x496c38: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c34) {
            ctx->pc = 0x496C5Cu;
            goto label_496c5c;
        }
    }
    ctx->pc = 0x496C3Cu;
    // 0x496c3c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x496C3Cu;
    {
        const bool branch_taken_0x496c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C3Cu;
        // 0x496c40: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c3c) {
            ctx->pc = 0x496C5Cu;
            goto label_496c5c;
        }
    }
    ctx->pc = 0x496C44u;
    // 0x496c44: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x496C44u;
    {
        const bool branch_taken_0x496c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C44u;
        // 0x496c48: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c44) {
            ctx->pc = 0x496C5Cu;
            goto label_496c5c;
        }
    }
    ctx->pc = 0x496C4Cu;
    // 0x496c4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x496C4Cu;
    {
        const bool branch_taken_0x496c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C4Cu;
        // 0x496c50: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c4c) {
            ctx->pc = 0x496C5Cu;
            goto label_496c5c;
        }
    }
    ctx->pc = 0x496C54u;
    // 0x496c54: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x496C54u;
    {
        const bool branch_taken_0x496c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x496c54) {
            ctx->pc = 0x496C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496C54u;
            // 0x496c58: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496C64u;
            goto label_496c64;
        }
    }
    ctx->pc = 0x496C5Cu;
label_496c5c:
    // 0x496c5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x496c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_496c60:
    // 0x496c60: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x496c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_496c64:
    // 0x496c64: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x496c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x496c68: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x496c68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x496c6c: 0x38820010  xori        $v0, $a0, 0x10
    ctx->pc = 0x496c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)16);
    // 0x496c70: 0x14850010  bne         $a0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x496C70u;
    {
        const bool branch_taken_0x496c70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x496C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C70u;
        // 0x496c74: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c70) {
            ctx->pc = 0x496CB4u;
            goto label_496cb4;
        }
    }
    ctx->pc = 0x496C78u;
    // 0x496c78: 0x92220160  lbu         $v0, 0x160($s1)
    ctx->pc = 0x496c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 352)));
    // 0x496c7c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x496C7Cu;
    {
        const bool branch_taken_0x496c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x496C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496C7Cu;
        // 0x496c80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496c7c) {
            ctx->pc = 0x496CB8u;
            goto label_496cb8;
        }
    }
    ctx->pc = 0x496C84u;
    // 0x496c84: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x496c84u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x496c88: 0x0  nop
    ctx->pc = 0x496c88u;
    // NOP
    // 0x496c8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x496c8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x496c90: 0x3c013f86  lui         $at, 0x3F86
    ctx->pc = 0x496c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x496c94: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x496c94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x496c98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x496c98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x496c9c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x496c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x496ca0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x496ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x496ca4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x496ca4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x496ca8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x496ca8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x496cac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x496cacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x496cb0: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x496cb0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_496cb4:
    // 0x496cb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x496cb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_496cb8:
    // 0x496cb8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x496cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x496cbc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x496cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x496cc0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x496cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x496cc4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x496cc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x496cc8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x496cc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x496ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x496cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x496cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x496CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x496CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496CD0u;
        // 0x496cd4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x496CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x496CD8u;
}
