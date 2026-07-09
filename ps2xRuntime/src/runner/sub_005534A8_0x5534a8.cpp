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

// Function: sub_005534A8
// Address: 0x5534a8 - 0x5535d8
void sub_005534A8_0x5534a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005534A8_0x5534a8");
#endif

    switch (ctx->pc) {
        case 0x5534e0u: goto label_5534e0;
        case 0x553520u: goto label_553520;
        case 0x553528u: goto label_553528;
        case 0x553530u: goto label_553530;
        case 0x553544u: goto label_553544;
        case 0x553568u: goto label_553568;
        case 0x553590u: goto label_553590;
        default: break;
    }

    ctx->pc = 0x5534a8u;

    // 0x5534a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5534a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5534ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5534acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5534b0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5534b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5534b4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5534b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5534b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5534b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5534bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5534bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5534c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5534c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5534c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5534c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5534c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5534c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5534cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5534ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5534d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5534D0u;
    {
        const bool branch_taken_0x5534d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5534D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5534D0u;
        // 0x5534d4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5534d0) {
            ctx->pc = 0x5534E8u;
            goto label_5534e8;
        }
    }
    ctx->pc = 0x5534D8u;
    // 0x5534d8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5534D8u;
    SET_GPR_U32(ctx, 31, 0x5534E0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5534D8u, 0x5534E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5534E0u;
label_5534e0:
    // 0x5534e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5534E0u;
    {
        const bool branch_taken_0x5534e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5534E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5534E0u;
        // 0x5534e4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5534e0) {
            ctx->pc = 0x5534F0u;
            goto label_5534f0;
        }
    }
    ctx->pc = 0x5534E8u;
label_5534e8:
    // 0x5534e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5534e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5534ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5534ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5534f0:
    // 0x5534f0: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5534F0u;
    {
        const bool branch_taken_0x5534f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5534F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5534F0u;
        // 0x5534f4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5534f0) {
            ctx->pc = 0x5535B4u;
            goto label_5535b4;
        }
    }
    ctx->pc = 0x5534F8u;
    // 0x5534f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5534f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5534fc: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5534fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x553500: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x553500u;
    {
        const bool branch_taken_0x553500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x553504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553500u;
        // 0x553504: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553500) {
            ctx->pc = 0x5535B8u;
            goto label_5535b8;
        }
    }
    ctx->pc = 0x553508u;
    // 0x553508: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x553508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x55350c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x55350cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553510: 0x2451d068  addiu       $s1, $v0, -0x2F98
    ctx->pc = 0x553510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955112));
    // 0x553514: 0x3c15008b  lui         $s5, 0x8B
    ctx->pc = 0x553514u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)139 << 16));
    // 0x553518: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x553518u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55351c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x55351cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_553520:
    // 0x553520: 0xc154cae  jal         func_5532B8
    ctx->pc = 0x553520u;
    SET_GPR_U32(ctx, 31, 0x553528u);
    ctx->pc = 0x553524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553520u;
    // 0x553524: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5532B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5532B8u, 0x553520u, 0x553528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553528u;
label_553528:
    // 0x553528: 0xc154c7e  jal         func_5531F8
    ctx->pc = 0x553528u;
    SET_GPR_U32(ctx, 31, 0x553530u);
    ctx->pc = 0x55352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553528u;
    // 0x55352c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5531F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531F8u, 0x553528u, 0x553530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553530u;
label_553530:
    // 0x553530: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x553530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x553534: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x553534u;
    {
        const bool branch_taken_0x553534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x553538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553534u;
        // 0x553538: 0xa222000b  sb          $v0, 0xB($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553534) {
            ctx->pc = 0x5535A0u;
            goto label_5535a0;
        }
    }
    ctx->pc = 0x55353Cu;
    // 0x55353c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x55353Cu;
    SET_GPR_U32(ctx, 31, 0x553544u);
    ctx->pc = 0x553540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55353Cu;
    // 0x553540: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x55353Cu, 0x553544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553544u;
label_553544:
    // 0x553544: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x553544u;
    {
        const bool branch_taken_0x553544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x553548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553544u;
        // 0x553548: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553544) {
            ctx->pc = 0x553588u;
            goto label_553588;
        }
    }
    ctx->pc = 0x55354Cu;
    // 0x55354c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x55354Cu;
    {
        const bool branch_taken_0x55354c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55354Cu;
        // 0x553550: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55354c) {
            ctx->pc = 0x553588u;
            goto label_553588;
        }
    }
    ctx->pc = 0x553554u;
    // 0x553554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553558: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x553558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x55355c: 0x26a54bb0  addiu       $a1, $s5, 0x4BB0
    ctx->pc = 0x55355cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 19376));
    // 0x553560: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553560u;
    SET_GPR_U32(ctx, 31, 0x553568u);
    ctx->pc = 0x553564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553560u;
    // 0x553564: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553560u, 0x553568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553568u;
label_553568:
    // 0x553568: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x553568u;
    {
        const bool branch_taken_0x553568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553568) {
            ctx->pc = 0x55356Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553568u;
            // 0x55356c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5535A4u;
            goto label_5535a4;
        }
    }
    ctx->pc = 0x553570u;
    // 0x553570: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x553570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x553574: 0x5050000b  beql        $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x553574u;
    {
        const bool branch_taken_0x553574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x553574) {
            ctx->pc = 0x553578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553574u;
            // 0x553578: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5535A4u;
            goto label_5535a4;
        }
    }
    ctx->pc = 0x55357Cu;
    // 0x55357c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x55357cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x553580: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x553580u;
    {
        const bool branch_taken_0x553580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x553584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553580u;
        // 0x553584: 0xa233000a  sb          $s3, 0xA($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553580) {
            ctx->pc = 0x55359Cu;
            goto label_55359c;
        }
    }
    ctx->pc = 0x553588u;
label_553588:
    // 0x553588: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x553588u;
    SET_GPR_U32(ctx, 31, 0x553590u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x553588u, 0x553590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553590u;
label_553590:
    // 0x553590: 0x54540004  bnel        $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x553590u;
    {
        const bool branch_taken_0x553590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x553590) {
            ctx->pc = 0x553594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553590u;
            // 0x553594: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5535A4u;
            goto label_5535a4;
        }
    }
    ctx->pc = 0x553598u;
    // 0x553598: 0xa2330009  sb          $s3, 0x9($s1)
    ctx->pc = 0x553598u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 19));
label_55359c:
    // 0x55359c: 0xa3938f69  sb          $s3, -0x7097($gp)
    ctx->pc = 0x55359cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938473), (uint8_t)GPR_U32(ctx, 19));
label_5535a0:
    // 0x5535a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5535a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5535a4:
    // 0x5535a4: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x5535a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5535a8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x5535A8u;
    {
        const bool branch_taken_0x5535a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5535ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5535A8u;
        // 0x5535ac: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5535a8) {
            ctx->pc = 0x553520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_553520;
        }
    }
    ctx->pc = 0x5535B0u;
    // 0x5535b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5535b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5535b4:
    // 0x5535b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5535b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5535b8:
    // 0x5535b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5535b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5535bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5535bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5535c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5535c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5535c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5535c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5535c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5535c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5535cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5535CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5535D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5535CCu;
        // 0x5535d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5535CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5535D4u;
    // 0x5535d4: 0x0  nop
    ctx->pc = 0x5535d4u;
    // NOP
}
