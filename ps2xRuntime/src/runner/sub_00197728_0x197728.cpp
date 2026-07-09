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

// Function: sub_00197728
// Address: 0x197728 - 0x197870
void sub_00197728_0x197728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197728_0x197728");
#endif

    switch (ctx->pc) {
        case 0x197780u: goto label_197780;
        case 0x197798u: goto label_197798;
        case 0x1977c0u: goto label_1977c0;
        case 0x1977d0u: goto label_1977d0;
        case 0x1977ecu: goto label_1977ec;
        case 0x197818u: goto label_197818;
        case 0x197840u: goto label_197840;
        default: break;
    }

    ctx->pc = 0x197728u;

    // 0x197728: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x197728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19772c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x19772cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x197730: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x197730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x197734: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x197734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x197738: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x197738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x19773c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19773cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197740: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x197740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x197744: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x197744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197748: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x197748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x19774c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x19774cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197750: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x197750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x197754: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x197754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x197758: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x197758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x19775c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19775cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x197760: 0x2447ae58  addiu       $a3, $v0, -0x51A8
    ctx->pc = 0x197760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946392));
    // 0x197764: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x197764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x197768: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x197768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x19776c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x19776cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x197770: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x197770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x197774: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x197774u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x197778: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x197778u;
    SET_GPR_U32(ctx, 31, 0x197780u);
    ctx->pc = 0x19777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197778u;
    // 0x19777c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x197778u, 0x197780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197780u;
label_197780:
    // 0x197780: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x197780u;
    {
        const bool branch_taken_0x197780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197780u;
        // 0x197784: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197780) {
            ctx->pc = 0x19779Cu;
            goto label_19779c;
        }
    }
    ctx->pc = 0x197788u;
    // 0x197788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x197788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19778c: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x19778cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x197790: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x197790u;
    SET_GPR_U32(ctx, 31, 0x197798u);
    ctx->pc = 0x197794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197790u;
    // 0x197794: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x197790u, 0x197798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197798u;
label_197798:
    // 0x197798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x197798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19779c:
    // 0x19779c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x19779Cu;
    {
        const bool branch_taken_0x19779c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1977A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19779Cu;
        // 0x1977a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19779c) {
            ctx->pc = 0x1977C8u;
            goto label_1977c8;
        }
    }
    ctx->pc = 0x1977A4u;
    // 0x1977a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1977a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1977a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1977a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977ac: 0x24a55b98  addiu       $a1, $a1, 0x5B98
    ctx->pc = 0x1977acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23448));
    // 0x1977b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1977b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977b4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1977b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1977b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1977B8u;
    SET_GPR_U32(ctx, 31, 0x1977C0u);
    ctx->pc = 0x1977BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977B8u;
    // 0x1977bc: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1977B8u, 0x1977C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977C0u;
label_1977c0:
    // 0x1977c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1977c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1977c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1977c8:
    // 0x1977c8: 0x2413002d  addiu       $s3, $zero, 0x2D
    ctx->pc = 0x1977c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1977cc: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x1977ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1977d0:
    // 0x1977d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1977d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1977d4: 0x10930007  beq         $a0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1977D4u;
    {
        const bool branch_taken_0x1977d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x1977D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977D4u;
        // 0x1977d8: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1977d4) {
            ctx->pc = 0x1977F4u;
            goto label_1977f4;
        }
    }
    ctx->pc = 0x1977DCu;
    // 0x1977dc: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1977DCu;
    {
        const bool branch_taken_0x1977dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1977dc) {
            ctx->pc = 0x1977F4u;
            goto label_1977f4;
        }
    }
    ctx->pc = 0x1977E4u;
    // 0x1977e4: 0xc065516  jal         func_195458
    ctx->pc = 0x1977E4u;
    SET_GPR_U32(ctx, 31, 0x1977ECu);
    ctx->pc = 0x1977E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1977E4u;
    // 0x1977e8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195458u, 0x1977E4u, 0x1977ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1977ECu;
label_1977ec:
    // 0x1977ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1977ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1977f0: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1977f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_1977f4:
    // 0x1977f4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1977F4u;
    {
        const bool branch_taken_0x1977f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1977f4) {
            ctx->pc = 0x1977F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1977F4u;
            // 0x1977f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197820u;
            goto label_197820;
        }
    }
    ctx->pc = 0x1977FCu;
    // 0x1977fc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1977fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197800: 0x50b30007  beql        $a1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x197800u;
    {
        const bool branch_taken_0x197800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        if (branch_taken_0x197800) {
            ctx->pc = 0x197804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197800u;
            // 0x197804: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197820u;
            goto label_197820;
        }
    }
    ctx->pc = 0x197808u;
    // 0x197808: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x197808u;
    {
        const bool branch_taken_0x197808 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x197808) {
            ctx->pc = 0x19780Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197808u;
            // 0x19780c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197820u;
            goto label_197820;
        }
    }
    ctx->pc = 0x197810u;
    // 0x197810: 0xc065b20  jal         func_196C80
    ctx->pc = 0x197810u;
    SET_GPR_U32(ctx, 31, 0x197818u);
    ctx->pc = 0x197814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197810u;
    // 0x197814: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x197810u, 0x197818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197818u;
label_197818:
    // 0x197818: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x197818u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19781c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19781cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_197820:
    // 0x197820: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x197820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x197824: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x197824u;
    {
        const bool branch_taken_0x197824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197824u;
        // 0x197828: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197824) {
            ctx->pc = 0x1977D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1977d0;
        }
    }
    ctx->pc = 0x19782Cu;
    // 0x19782c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x19782Cu;
    {
        const bool branch_taken_0x19782c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x197830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19782Cu;
        // 0x197830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19782c) {
            ctx->pc = 0x197844u;
            goto label_197844;
        }
    }
    ctx->pc = 0x197834u;
    // 0x197834: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x197834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x197838: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x197838u;
    SET_GPR_U32(ctx, 31, 0x197840u);
    ctx->pc = 0x19783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197838u;
    // 0x19783c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x197838u, 0x197840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197840u;
label_197840:
    // 0x197840: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x197840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197844:
    // 0x197844: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x197844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197848: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x197848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19784c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19784cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x197850: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x197850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x197854: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x197854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x197858: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x197858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19785c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x19785cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197860: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x197860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197864: 0x3e00008  jr          $ra
    ctx->pc = 0x197864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197864u;
        // 0x197868: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19786Cu;
    // 0x19786c: 0x0  nop
    ctx->pc = 0x19786cu;
    // NOP
}
