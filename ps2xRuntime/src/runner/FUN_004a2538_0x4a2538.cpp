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

// Function: FUN_004a2538
// Address: 0x4a2538 - 0x4a2650
void FUN_004a2538_0x4a2538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a2538_0x4a2538");
#endif

    switch (ctx->pc) {
        case 0x4a255cu: goto label_4a255c;
        case 0x4a256cu: goto label_4a256c;
        case 0x4a25b0u: goto label_4a25b0;
        case 0x4a25f0u: goto label_4a25f0;
        default: break;
    }

    ctx->pc = 0x4a2538u;

    // 0x4a2538: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a2538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a253c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a2540: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a2540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a2544: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a2544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a2548: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a2548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a254c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a2550: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4a2550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4a2554: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A2554u;
    SET_GPR_U32(ctx, 31, 0x4A255Cu);
    ctx->pc = 0x4A2558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2554u;
    // 0x4a2558: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A2554u, 0x4A255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A255Cu;
label_4a255c:
    // 0x4a255c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a255cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2560: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4a2560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a2564: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A2564u;
    SET_GPR_U32(ctx, 31, 0x4A256Cu);
    ctx->pc = 0x4A2568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2564u;
    // 0x4a2568: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A2564u, 0x4A256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A256Cu;
label_4a256c:
    // 0x4a256c: 0x924301d0  lbu         $v1, 0x1D0($s2)
    ctx->pc = 0x4a256cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4a2570: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a2570u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2574: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x4a2574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x4a2578: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A2578u;
    {
        const bool branch_taken_0x4a2578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2578u;
        // 0x4a257c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2578) {
            ctx->pc = 0x4A2584u;
            goto label_4a2584;
        }
    }
    ctx->pc = 0x4A2580u;
    // 0x4a2580: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4a2580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a2584:
    // 0x4a2584: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A2584u;
    {
        const bool branch_taken_0x4a2584 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2584) {
            ctx->pc = 0x4A2588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2584u;
            // 0x4a2588: 0x96620004  lhu         $v0, 0x4($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A25A0u;
            goto label_4a25a0;
        }
    }
    ctx->pc = 0x4A258Cu;
    // 0x4a258c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4a258cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a2590: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4a2590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4a2594: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4A2594u;
    {
        const bool branch_taken_0x4a2594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2594u;
        // 0x4a2598: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2594) {
            ctx->pc = 0x4A2634u;
            goto label_4a2634;
        }
    }
    ctx->pc = 0x4A259Cu;
    // 0x4a259c: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a259cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
label_4a25a0:
    // 0x4a25a0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4A25A0u;
    {
        const bool branch_taken_0x4a25a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A25A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A25A0u;
        // 0x4a25a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a25a0) {
            ctx->pc = 0x4A2630u;
            goto label_4a2630;
        }
    }
    ctx->pc = 0x4A25A8u;
    // 0x4a25a8: 0x265400ec  addiu       $s4, $s2, 0xEC
    ctx->pc = 0x4a25a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 236));
    // 0x4a25ac: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a25acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4a25b0:
    // 0x4a25b0: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x4a25b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x4a25b4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4a25b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4a25b8: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x4a25b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x4a25bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A25BCu;
    {
        const bool branch_taken_0x4a25bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A25BCu;
        // 0x4a25c0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a25bc) {
            ctx->pc = 0x4A25D4u;
            goto label_4a25d4;
        }
    }
    ctx->pc = 0x4A25C4u;
    // 0x4a25c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4a25c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a25c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4a25c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4a25cc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x4a25ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x4a25d0: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x4a25d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_4a25d4:
    // 0x4a25d4: 0x8e4600ec  lw          $a2, 0xEC($s2)
    ctx->pc = 0x4a25d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 236)));
    // 0x4a25d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4a25d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a25dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a25dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a25e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a25e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a25e4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x4a25e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a25e8: 0xc129764  jal         func_4A5D90
    ctx->pc = 0x4A25E8u;
    SET_GPR_U32(ctx, 31, 0x4A25F0u);
    ctx->pc = 0x4A25ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A25E8u;
    // 0x4a25ec: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5D90u, 0x4A25E8u, 0x4A25F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A25F0u;
label_4a25f0:
    // 0x4a25f0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4a25f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a25f4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4a25f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4a25f8: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4a25f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4a25fc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4a25fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a2600: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4a2600u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x4a2604: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4a2604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a2608: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4a2608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x4a260c: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x4a260cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a2610: 0xe60101b8  swc1        $f1, 0x1B8($s0)
    ctx->pc = 0x4a2610u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 440), bits); }
    // 0x4a2614: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x4a2614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2618: 0xae0301c8  sw          $v1, 0x1C8($s0)
    ctx->pc = 0x4a2618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 3));
    // 0x4a261c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x4a261cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x4a2620: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a2620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4a2624: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a2624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a2628: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4A2628u;
    {
        const bool branch_taken_0x4a2628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2628u;
        // 0x4a262c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2628) {
            ctx->pc = 0x4A25B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a25b0;
        }
    }
    ctx->pc = 0x4A2630u;
label_4a2630:
    // 0x4a2630: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a2630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4a2634:
    // 0x4a2634: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a2634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a2638: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a2638u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a263c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a263cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a2640: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a2640u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a2644: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4a2644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2648: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2648u;
        // 0x4a264c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2650u;
}
