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

// Function: sub_007A28C0
// Address: 0x7a28c0 - 0x7a29e0
void sub_007A28C0_0x7a28c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A28C0_0x7a28c0");
#endif

    switch (ctx->pc) {
        case 0x7a2944u: goto label_7a2944;
        case 0x7a2964u: goto label_7a2964;
        case 0x7a297cu: goto label_7a297c;
        case 0x7a2994u: goto label_7a2994;
        default: break;
    }

    ctx->pc = 0x7a28c0u;

    // 0x7a28c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a28c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7a28c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a28c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a28c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7a28c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7a28cc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7a28ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7a28d0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7a28d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a28d4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7a28d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7a28d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7a28d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a28dc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7a28dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7a28e0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x7a28e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a28e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7a28e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7a28e8: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x7a28e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a28ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a28ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a28f0: 0x90930002  lbu         $s3, 0x2($a0)
    ctx->pc = 0x7a28f0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a28f4: 0x94860000  lhu         $a2, 0x0($a0)
    ctx->pc = 0x7a28f4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a28f8: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x7a28f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x7a28fc: 0xa6120004  sh          $s2, 0x4($s0)
    ctx->pc = 0x7a28fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x7a2900: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x7a2900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x7a2904: 0xa6120006  sh          $s2, 0x6($s0)
    ctx->pc = 0x7a2904u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 18));
    // 0x7a2908: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A2908u;
    {
        const bool branch_taken_0x7a2908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2908u;
        // 0x7a290c: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2908) {
            ctx->pc = 0x7A294Cu;
            goto label_7a294c;
        }
    }
    ctx->pc = 0x7A2910u;
    // 0x7a2910: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x7a2910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x7a2914: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A2914u;
    {
        const bool branch_taken_0x7a2914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2914u;
        // 0x7a2918: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2914) {
            ctx->pc = 0x7A292Cu;
            goto label_7a292c;
        }
    }
    ctx->pc = 0x7A291Cu;
    // 0x7a291c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A291Cu;
    {
        const bool branch_taken_0x7a291c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A291Cu;
        // 0x7a2920: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a291c) {
            ctx->pc = 0x7A293Cu;
            goto label_7a293c;
        }
    }
    ctx->pc = 0x7A2924u;
    // 0x7a2924: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7A2924u;
    {
        const bool branch_taken_0x7a2924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2924u;
        // 0x7a2928: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2924) {
            ctx->pc = 0x7A29B4u;
            goto label_7a29b4;
        }
    }
    ctx->pc = 0x7A292Cu;
label_7a292c:
    // 0x7a292c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7A292Cu;
    {
        const bool branch_taken_0x7a292c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A2930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A292Cu;
        // 0x7a2930: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a292c) {
            ctx->pc = 0x7A2974u;
            goto label_7a2974;
        }
    }
    ctx->pc = 0x7A2934u;
    // 0x7a2934: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x7A2934u;
    {
        const bool branch_taken_0x7a2934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2934u;
        // 0x7a2938: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2934) {
            ctx->pc = 0x7A29B4u;
            goto label_7a29b4;
        }
    }
    ctx->pc = 0x7A293Cu;
label_7a293c:
    // 0x7a293c: 0xc1e831a  jal         func_7A0C68
    ctx->pc = 0x7A293Cu;
    SET_GPR_U32(ctx, 31, 0x7A2944u);
    ctx->pc = 0x7A2940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A293Cu;
    // 0x7a2940: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0C68u, 0x7A293Cu, 0x7A2944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2944u;
label_7a2944:
    // 0x7a2944: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7A2944u;
    {
        const bool branch_taken_0x7a2944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2944u;
        // 0x7a2948: 0x87a30000  lh          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2944) {
            ctx->pc = 0x7A2968u;
            goto label_7a2968;
        }
    }
    ctx->pc = 0x7A294Cu;
label_7a294c:
    // 0x7a294c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x7a294cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7a2950: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7a2950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2954: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7a2954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7a2958: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a2958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a295c: 0xc1e8340  jal         func_7A0D00
    ctx->pc = 0x7A295Cu;
    SET_GPR_U32(ctx, 31, 0x7A2964u);
    ctx->pc = 0x7A2960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A295Cu;
    // 0x7a2960: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0D00u, 0x7A295Cu, 0x7A2964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2964u;
label_7a2964:
    // 0x7a2964: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7a2964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7a2968:
    // 0x7a2968: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7a2968u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a296c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7A296Cu;
    {
        const bool branch_taken_0x7a296c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A296Cu;
        // 0x7a2970: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a296c) {
            ctx->pc = 0x7A29B0u;
            goto label_7a29b0;
        }
    }
    ctx->pc = 0x7A2974u;
label_7a2974:
    // 0x7a2974: 0xc1e831a  jal         func_7A0C68
    ctx->pc = 0x7A2974u;
    SET_GPR_U32(ctx, 31, 0x7A297Cu);
    ctx->pc = 0x7A2978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2974u;
    // 0x7a2978: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0C68u, 0x7A2974u, 0x7A297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A297Cu;
label_7a297c:
    // 0x7a297c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x7a297cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x7a2980: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a2980u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2984: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x7a2984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7a2988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a2988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a298c: 0xc1e8374  jal         func_7A0DD0
    ctx->pc = 0x7A298Cu;
    SET_GPR_U32(ctx, 31, 0x7A2994u);
    ctx->pc = 0x7A2990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A298Cu;
    // 0x7a2990: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0DD0u, 0x7A298Cu, 0x7A2994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2994u;
label_7a2994:
    // 0x7a2994: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A2994u;
    {
        const bool branch_taken_0x7a2994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2994) {
            ctx->pc = 0x7A2998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2994u;
            // 0x7a2998: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A29A4u;
            goto label_7a29a4;
        }
    }
    ctx->pc = 0x7A299Cu;
    // 0x7a299c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7a299cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7a29a0: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x7a29a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
label_7a29a4:
    // 0x7a29a4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7a29a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a29a8: 0xa6120004  sh          $s2, 0x4($s0)
    ctx->pc = 0x7a29a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x7a29ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7a29acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7a29b0:
    // 0x7a29b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7a29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7a29b4:
    // 0x7a29b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a29b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a29b8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7a29b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a29bc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7a29bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a29c0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7a29c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a29c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7a29c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a29c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7a29c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a29cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7a29ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a29d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a29d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a29d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A29D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A29D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A29D4u;
        // 0x7a29d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A29D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A29DCu;
    // 0x7a29dc: 0x0  nop
    ctx->pc = 0x7a29dcu;
    // NOP
}
