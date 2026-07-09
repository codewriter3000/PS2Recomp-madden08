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

// Function: sub_001B9480
// Address: 0x1b9480 - 0x1b9790
void sub_001B9480_0x1b9480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9480_0x1b9480");
#endif

    switch (ctx->pc) {
        case 0x1b94b4u: goto label_1b94b4;
        case 0x1b94c0u: goto label_1b94c0;
        case 0x1b94d8u: goto label_1b94d8;
        case 0x1b94f0u: goto label_1b94f0;
        case 0x1b950cu: goto label_1b950c;
        case 0x1b9530u: goto label_1b9530;
        case 0x1b955cu: goto label_1b955c;
        case 0x1b9570u: goto label_1b9570;
        case 0x1b9584u: goto label_1b9584;
        case 0x1b95e8u: goto label_1b95e8;
        case 0x1b9600u: goto label_1b9600;
        case 0x1b9630u: goto label_1b9630;
        case 0x1b9640u: goto label_1b9640;
        case 0x1b9658u: goto label_1b9658;
        case 0x1b96acu: goto label_1b96ac;
        case 0x1b9728u: goto label_1b9728;
        case 0x1b9740u: goto label_1b9740;
        case 0x1b9758u: goto label_1b9758;
        default: break;
    }

    ctx->pc = 0x1b9480u;

    // 0x1b9480: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1b9480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1b9484: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1b9484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1b9488: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1b9488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1b948c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1b948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1b9490: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1b9490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1b9494: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1b9494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1b9498: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1b9498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1b949c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b94a0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1b94a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1b94a4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x1b94a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x1b94a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b94a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b94ac: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x1B94ACu;
    SET_GPR_U32(ctx, 31, 0x1B94B4u);
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x1B94ACu, 0x1B94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94B4u;
label_1b94b4:
    // 0x1b94b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b94b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94b8: 0xc194652  jal         func_651948
    ctx->pc = 0x1B94B8u;
    SET_GPR_U32(ctx, 31, 0x1B94C0u);
    ctx->pc = 0x1B94BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94B8u;
    // 0x1b94bc: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651948u, 0x1B94B8u, 0x1B94C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94C0u;
label_1b94c0:
    // 0x1b94c0: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x1b94c0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b94c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1b94c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1b94c8: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1b94c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1b94cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b94ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94d0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1B94D0u;
    SET_GPR_U32(ctx, 31, 0x1B94D8u);
    ctx->pc = 0x1B94D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94D0u;
    // 0x1b94d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1B94D0u, 0x1B94D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94D8u;
label_1b94d8:
    // 0x1b94d8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b94d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b94dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b94dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94e0: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x1b94e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x1b94e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b94e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B94E8u;
    SET_GPR_U32(ctx, 31, 0x1B94F0u);
    ctx->pc = 0x1B94ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B94E8u;
    // 0x1b94ec: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B94E8u, 0x1B94F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B94F0u;
label_1b94f0:
    // 0x1b94f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b94f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b94f4: 0x16000096  bnez        $s0, . + 4 + (0x96 << 2)
    ctx->pc = 0x1B94F4u;
    {
        const bool branch_taken_0x1b94f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B94F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B94F4u;
        // 0x1b94f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b94f4) {
            ctx->pc = 0x1B9750u;
            goto label_1b9750;
        }
    }
    ctx->pc = 0x1B94FCu;
    // 0x1b94fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b94fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9500: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1b9500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b9504: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1B9504u;
    SET_GPR_U32(ctx, 31, 0x1B950Cu);
    ctx->pc = 0x1B9508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9504u;
    // 0x1b9508: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1B9504u, 0x1B950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B950Cu;
label_1b950c:
    // 0x1b950c: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x1b950cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1b9510: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x1B9510u;
    {
        const bool branch_taken_0x1b9510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9510u;
        // 0x1b9514: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9510) {
            ctx->pc = 0x1B9750u;
            goto label_1b9750;
        }
    }
    ctx->pc = 0x1B9518u;
    // 0x1b9518: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x1b9518u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x1b951c: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x1b951cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b9520: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x1b9520u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x1b9524: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1b9524u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9528: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b9528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1b952c: 0x0  nop
    ctx->pc = 0x1b952cu;
    // NOP
label_1b9530:
    // 0x1b9530: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b9530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b9534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9538: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b9538u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b953c: 0x2445e820  addiu       $a1, $v0, -0x17E0
    ctx->pc = 0x1b953cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961184));
    // 0x1b9540: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1b9540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1b9544: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b9544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9548: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1b9548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1b954c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b954cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9550: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1b9550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1b9554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9554u;
    SET_GPR_U32(ctx, 31, 0x1B955Cu);
    ctx->pc = 0x1B9558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9554u;
    // 0x1b9558: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9554u, 0x1B955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B955Cu;
label_1b955c:
    // 0x1b955c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b955cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9560: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B9560u;
    {
        const bool branch_taken_0x1b9560 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9560u;
        // 0x1b9564: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9560) {
            ctx->pc = 0x1B95A8u;
            goto label_1b95a8;
        }
    }
    ctx->pc = 0x1B9568u;
    // 0x1b9568: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1b9568u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1b956c: 0x0  nop
    ctx->pc = 0x1b956cu;
    // NOP
label_1b9570:
    // 0x1b9570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9574: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1b9574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1b9578: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b9578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b957c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B957Cu;
    SET_GPR_U32(ctx, 31, 0x1B9584u);
    ctx->pc = 0x1B9580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B957Cu;
    // 0x1b9580: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B957Cu, 0x1B9584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9584u;
label_1b9584:
    // 0x1b9584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9588: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9588u;
    {
        const bool branch_taken_0x1b9588 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9588u;
        // 0x1b958c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9588) {
            ctx->pc = 0x1B95A8u;
            goto label_1b95a8;
        }
    }
    ctx->pc = 0x1B9590u;
    // 0x1b9590: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1b9590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1b9594: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b9594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9598: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1b9598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b959c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1b959cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1b95a0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1B95A0u;
    {
        const bool branch_taken_0x1b95a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95A0u;
        // 0x1b95a4: 0x3071ffff  andi        $s1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95a0) {
            ctx->pc = 0x1B9570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9570;
        }
    }
    ctx->pc = 0x1B95A8u;
label_1b95a8:
    // 0x1b95a8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B95A8u;
    {
        const bool branch_taken_0x1b95a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B95ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95A8u;
        // 0x1b95ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95a8) {
            ctx->pc = 0x1B95CCu;
            goto label_1b95cc;
        }
    }
    ctx->pc = 0x1B95B0u;
    // 0x1b95b0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1b95b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b95b4: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B95B4u;
    {
        const bool branch_taken_0x1b95b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B95B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95B4u;
        // 0x1b95b8: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95b4) {
            ctx->pc = 0x1B95CCu;
            goto label_1b95cc;
        }
    }
    ctx->pc = 0x1B95BCu;
    // 0x1b95bc: 0x52030004  beql        $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B95BCu;
    {
        const bool branch_taken_0x1b95bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b95bc) {
            ctx->pc = 0x1B95C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B95BCu;
            // 0x1b95c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B95D0u;
            goto label_1b95d0;
        }
    }
    ctx->pc = 0x1B95C4u;
    // 0x1b95c4: 0x161e0002  bne         $s0, $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B95C4u;
    {
        const bool branch_taken_0x1b95c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 30));
        if (branch_taken_0x1b95c4) {
            ctx->pc = 0x1B95D0u;
            goto label_1b95d0;
        }
    }
    ctx->pc = 0x1B95CCu;
label_1b95cc:
    // 0x1b95cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b95ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b95d0:
    // 0x1b95d0: 0x14570007  bne         $v0, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B95D0u;
    {
        const bool branch_taken_0x1b95d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x1B95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95D0u;
        // 0x1b95d4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95d0) {
            ctx->pc = 0x1B95F0u;
            goto label_1b95f0;
        }
    }
    ctx->pc = 0x1B95D8u;
    // 0x1b95d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B95D8u;
    {
        const bool branch_taken_0x1b95d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B95DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95D8u;
        // 0x1b95dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95d8) {
            ctx->pc = 0x1B9600u;
            goto label_1b9600;
        }
    }
    ctx->pc = 0x1B95E0u;
    // 0x1b95e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B95E0u;
    SET_GPR_U32(ctx, 31, 0x1B95E8u);
    ctx->pc = 0x1B95E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95E0u;
    // 0x1b95e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B95E0u, 0x1B95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95E8u;
label_1b95e8:
    // 0x1b95e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B95E8u;
    {
        const bool branch_taken_0x1b95e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95E8u;
        // 0x1b95ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95e8) {
            ctx->pc = 0x1B9600u;
            goto label_1b9600;
        }
    }
    ctx->pc = 0x1B95F0u;
label_1b95f0:
    // 0x1b95f0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B95F0u;
    {
        const bool branch_taken_0x1b95f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b95f0) {
            ctx->pc = 0x1B95F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B95F0u;
            // 0x1b95f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9604u;
            goto label_1b9604;
        }
    }
    ctx->pc = 0x1B95F8u;
    // 0x1b95f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B95F8u;
    SET_GPR_U32(ctx, 31, 0x1B9600u);
    ctx->pc = 0x1B95FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95F8u;
    // 0x1b95fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B95F8u, 0x1B9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9600u;
label_1b9600:
    // 0x1b9600: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b9600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1b9604:
    // 0x1b9604: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1b9604u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b9608: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1b9608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1b960c: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1B960Cu;
    {
        const bool branch_taken_0x1b960c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B960Cu;
        // 0x1b9610: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b960c) {
            ctx->pc = 0x1B96E8u;
            goto label_1b96e8;
        }
    }
    ctx->pc = 0x1B9614u;
    // 0x1b9614: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b9614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1b9618: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1b9618u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b961c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b961cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9620: 0x2445e888  addiu       $a1, $v0, -0x1778
    ctx->pc = 0x1b9620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961288));
    // 0x1b9624: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b9624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9628u;
    SET_GPR_U32(ctx, 31, 0x1B9630u);
    ctx->pc = 0x1B962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9628u;
    // 0x1b962c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9628u, 0x1B9630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9630u;
label_1b9630:
    // 0x1b9630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9634: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B9634u;
    {
        const bool branch_taken_0x1b9634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9634u;
        // 0x1b9638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9634) {
            ctx->pc = 0x1B96E8u;
            goto label_1b96e8;
        }
    }
    ctx->pc = 0x1B963Cu;
    // 0x1b963c: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1b963cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
label_1b9640:
    // 0x1b9640: 0x2665e8d8  addiu       $a1, $s3, -0x1728
    ctx->pc = 0x1b9640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961368));
    // 0x1b9644: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b9644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9648: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1b9648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b964c: 0x27a80012  addiu       $t0, $sp, 0x12
    ctx->pc = 0x1b964cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x1b9650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9650u;
    SET_GPR_U32(ctx, 31, 0x1B9658u);
    ctx->pc = 0x1B9654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9650u;
    // 0x1b9654: 0x27a90014  addiu       $t1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9650u, 0x1B9658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9658u;
label_1b9658:
    // 0x1b9658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b965c: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B965Cu;
    {
        const bool branch_taken_0x1b965c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B965Cu;
        // 0x1b9660: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b965c) {
            ctx->pc = 0x1B96E8u;
            goto label_1b96e8;
        }
    }
    ctx->pc = 0x1B9664u;
    // 0x1b9664: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x1b9664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b9668: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b9668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b966c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9670: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1b9670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9674: 0x10d10006  beq         $a2, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9674u;
    {
        const bool branch_taken_0x1b9674 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        ctx->pc = 0x1B9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9674u;
        // 0x1b9678: 0x97a40014  lhu         $a0, 0x14($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9674) {
            ctx->pc = 0x1B9690u;
            goto label_1b9690;
        }
    }
    ctx->pc = 0x1B967Cu;
    // 0x1b967c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b967cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b9680: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b9680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9684: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b9684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9688: 0x14710015  bne         $v1, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B9688u;
    {
        const bool branch_taken_0x1b9688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1b9688) {
            ctx->pc = 0x1B96E0u;
            goto label_1b96e0;
        }
    }
    ctx->pc = 0x1B9690u;
label_1b9690:
    // 0x1b9690: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b9690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b9694: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1b9694u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9698: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b9698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b969c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1b969cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b96a0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1b96a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b96a4: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B96A4u;
    SET_GPR_U32(ctx, 31, 0x1B96ACu);
    ctx->pc = 0x1B96A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B96A4u;
    // 0x1b96a8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B96A4u, 0x1B96ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B96ACu;
label_1b96ac:
    // 0x1b96ac: 0x97a30012  lhu         $v1, 0x12($sp)
    ctx->pc = 0x1b96acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x1b96b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b96b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b96b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b96b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b96b8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1b96b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1b96bc: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x1b96bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x1b96c0: 0x97a20014  lhu         $v0, 0x14($sp)
    ctx->pc = 0x1b96c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b96c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b96c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b96c8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b96c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b96cc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B96CCu;
    {
        const bool branch_taken_0x1b96cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B96CCu;
        // 0x1b96d0: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b96cc) {
            ctx->pc = 0x1B96E8u;
            goto label_1b96e8;
        }
    }
    ctx->pc = 0x1B96D4u;
    // 0x1b96d4: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x1b96d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b96d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b96dc: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x1b96dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
label_1b96e0:
    // 0x1b96e0: 0x1200ffd7  beqz        $s0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1B96E0u;
    {
        const bool branch_taken_0x1b96e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B96E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B96E0u;
        // 0x1b96e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b96e0) {
            ctx->pc = 0x1B9640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9640;
        }
    }
    ctx->pc = 0x1B96E8u;
label_1b96e8:
    // 0x1b96e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B96E8u;
    {
        const bool branch_taken_0x1b96e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B96E8u;
        // 0x1b96ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b96e8) {
            ctx->pc = 0x1B970Cu;
            goto label_1b970c;
        }
    }
    ctx->pc = 0x1B96F0u;
    // 0x1b96f0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1b96f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b96f4: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B96F4u;
    {
        const bool branch_taken_0x1b96f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B96F4u;
        // 0x1b96f8: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b96f4) {
            ctx->pc = 0x1B970Cu;
            goto label_1b970c;
        }
    }
    ctx->pc = 0x1B96FCu;
    // 0x1b96fc: 0x52030004  beql        $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B96FCu;
    {
        const bool branch_taken_0x1b96fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b96fc) {
            ctx->pc = 0x1B9700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B96FCu;
            // 0x1b9700: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B9704u;
    // 0x1b9704: 0x161e0002  bne         $s0, $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9704u;
    {
        const bool branch_taken_0x1b9704 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 30));
        if (branch_taken_0x1b9704) {
            ctx->pc = 0x1B9710u;
            goto label_1b9710;
        }
    }
    ctx->pc = 0x1B970Cu;
label_1b970c:
    // 0x1b970c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9710:
    // 0x1b9710: 0x14570007  bne         $v0, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9710u;
    {
        const bool branch_taken_0x1b9710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x1B9714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9710u;
        // 0x1b9714: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9710) {
            ctx->pc = 0x1B9730u;
            goto label_1b9730;
        }
    }
    ctx->pc = 0x1B9718u;
    // 0x1b9718: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B9718u;
    {
        const bool branch_taken_0x1b9718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9718u;
        // 0x1b971c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9718) {
            ctx->pc = 0x1B9740u;
            goto label_1b9740;
        }
    }
    ctx->pc = 0x1B9720u;
    // 0x1b9720: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B9720u;
    SET_GPR_U32(ctx, 31, 0x1B9728u);
    ctx->pc = 0x1B9724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9720u;
    // 0x1b9724: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B9720u, 0x1B9728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9728u;
label_1b9728:
    // 0x1b9728: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9728u;
    {
        const bool branch_taken_0x1b9728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9728u;
        // 0x1b972c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9728) {
            ctx->pc = 0x1B9740u;
            goto label_1b9740;
        }
    }
    ctx->pc = 0x1B9730u;
label_1b9730:
    // 0x1b9730: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9730u;
    {
        const bool branch_taken_0x1b9730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9730u;
        // 0x1b9734: 0x32b1ffff  andi        $s1, $s5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9730) {
            ctx->pc = 0x1B9744u;
            goto label_1b9744;
        }
    }
    ctx->pc = 0x1B9738u;
    // 0x1b9738: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B9738u;
    SET_GPR_U32(ctx, 31, 0x1B9740u);
    ctx->pc = 0x1B973Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9738u;
    // 0x1b973c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B9738u, 0x1B9740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9740u;
label_1b9740:
    // 0x1b9740: 0x32b1ffff  andi        $s1, $s5, 0xFFFF
    ctx->pc = 0x1b9740u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
label_1b9744:
    // 0x1b9744: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x1b9744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1b9748: 0x1440ff79  bnez        $v0, . + 4 + (-0x87 << 2)
    ctx->pc = 0x1B9748u;
    {
        const bool branch_taken_0x1b9748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9748u;
        // 0x1b974c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9748) {
            ctx->pc = 0x1B9530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9530;
        }
    }
    ctx->pc = 0x1B9750u;
label_1b9750:
    // 0x1b9750: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1B9750u;
    SET_GPR_U32(ctx, 31, 0x1B9758u);
    ctx->pc = 0x1B9754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9750u;
    // 0x1b9754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1B9750u, 0x1B9758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9758u;
label_1b9758:
    // 0x1b9758: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b9758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b975c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1b975cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b9760: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1b9760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b9764: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1b9764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b9768: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1b9768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b976c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1b976cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9770: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b9770u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9774: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1b9774u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9778: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1b9778u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b977c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1b977cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9780: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b9780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9784: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9784u;
        // 0x1b9788: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B978Cu;
    // 0x1b978c: 0x0  nop
    ctx->pc = 0x1b978cu;
    // NOP
}
