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

// Function: FUN_0023e678
// Address: 0x23e678 - 0x23e898
void FUN_0023e678_0x23e678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023e678_0x23e678");
#endif

    switch (ctx->pc) {
        case 0x23e6f4u: goto label_23e6f4;
        case 0x23e708u: goto label_23e708;
        case 0x23e734u: goto label_23e734;
        case 0x23e744u: goto label_23e744;
        case 0x23e758u: goto label_23e758;
        case 0x23e76cu: goto label_23e76c;
        case 0x23e7b8u: goto label_23e7b8;
        case 0x23e7c8u: goto label_23e7c8;
        case 0x23e7e8u: goto label_23e7e8;
        case 0x23e840u: goto label_23e840;
        case 0x23e87cu: goto label_23e87c;
        default: break;
    }

    ctx->pc = 0x23e678u;

    // 0x23e678: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x23e678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x23e67c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x23e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23e680: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x23e680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x23e684: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x23e684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23e688: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x23e688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x23e68c: 0x245249f8  addiu       $s2, $v0, 0x49F8
    ctx->pc = 0x23e68cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x23e690: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x23e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x23e694: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23e694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e698: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x23e698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x23e69c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e6a0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x23e6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x23e6a4: 0xa6440004  sh          $a0, 0x4($s2)
    ctx->pc = 0x23e6a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8849FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8849FCu, _value); } while (0);
    // 0x23e6a8: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x23E6A8u;
    {
        const bool branch_taken_0x23e6a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x23E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6A8u;
        // 0x23e6ac: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6a8) {
            ctx->pc = 0x23E710u;
            goto label_23e710;
        }
    }
    ctx->pc = 0x23E6B0u;
    // 0x23e6b0: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x23e6b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23e6b4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23E6B4u;
    {
        const bool branch_taken_0x23e6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e6b4) {
            ctx->pc = 0x23E6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E6B4u;
            // 0x23e6b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E6CCu;
            goto label_23e6cc;
        }
    }
    ctx->pc = 0x23E6BCu;
    // 0x23e6bc: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23E6BCu;
    {
        const bool branch_taken_0x23e6bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6BCu;
        // 0x23e6c0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6bc) {
            ctx->pc = 0x23E6DCu;
            goto label_23e6dc;
        }
    }
    ctx->pc = 0x23E6C4u;
    // 0x23e6c4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x23E6C4u;
    {
        const bool branch_taken_0x23e6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6C4u;
        // 0x23e6c8: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6c4) {
            ctx->pc = 0x23E884u;
            goto label_23e884;
        }
    }
    ctx->pc = 0x23E6CCu;
label_23e6cc:
    // 0x23e6cc: 0x10a2003c  beq         $a1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x23E6CCu;
    {
        const bool branch_taken_0x23e6cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x23E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6CCu;
        // 0x23e6d0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6cc) {
            ctx->pc = 0x23E7C0u;
            goto label_23e7c0;
        }
    }
    ctx->pc = 0x23E6D4u;
    // 0x23e6d4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x23E6D4u;
    {
        const bool branch_taken_0x23e6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6D4u;
        // 0x23e6d8: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6d4) {
            ctx->pc = 0x23E884u;
            goto label_23e884;
        }
    }
    ctx->pc = 0x23E6DCu;
label_23e6dc:
    // 0x23e6dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e6e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23e6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e6e4: 0x24a5cca0  addiu       $a1, $a1, -0x3360
    ctx->pc = 0x23e6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954144));
    // 0x23e6e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23e6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e6ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E6ECu;
    SET_GPR_U32(ctx, 31, 0x23E6F4u);
    ctx->pc = 0x23E6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E6ECu;
    // 0x23e6f0: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E6ECu, 0x23E6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E6F4u;
label_23e6f4:
    // 0x23e6f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23e6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23e6f8: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x23e6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23e6fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23e6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e700: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23E700u;
    SET_GPR_U32(ctx, 31, 0x23E708u);
    ctx->pc = 0x23E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E700u;
    // 0x23e704: 0x24a5b690  addiu       $a1, $a1, -0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23E700u, 0x23E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E708u;
label_23e708:
    // 0x23e708: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x23E708u;
    {
        const bool branch_taken_0x23e708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E708u;
        // 0x23e70c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e708) {
            ctx->pc = 0x23E880u;
            goto label_23e880;
        }
    }
    ctx->pc = 0x23E710u;
label_23e710:
    // 0x23e710: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e714: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x23e714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x23e718: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x23e718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x23e71c: 0x27a9005c  addiu       $t1, $sp, 0x5C
    ctx->pc = 0x23e71cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x23e720: 0x27aa0060  addiu       $t2, $sp, 0x60
    ctx->pc = 0x23e720u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23e724: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23e724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e728: 0x24a5ccc8  addiu       $a1, $a1, -0x3338
    ctx->pc = 0x23e728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    // 0x23e72c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E72Cu;
    SET_GPR_U32(ctx, 31, 0x23E734u);
    ctx->pc = 0x23E730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E72Cu;
    // 0x23e730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E72Cu, 0x23E734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E734u;
label_23e734:
    // 0x23e734: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x23e734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x23e738: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23e738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e73c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x23E73Cu;
    SET_GPR_U32(ctx, 31, 0x23E744u);
    ctx->pc = 0x23E740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E73Cu;
    // 0x23e740: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x23E73Cu, 0x23E744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E744u;
label_23e744:
    // 0x23e744: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x23e744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23e748: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x23e748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x23e74c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23e74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e750: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x23E750u;
    SET_GPR_U32(ctx, 31, 0x23E758u);
    ctx->pc = 0x23E754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E750u;
    // 0x23e754: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x23E750u, 0x23E758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E758u;
label_23e758:
    // 0x23e758: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x23e758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23e75c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x23e75cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x23e760: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23e760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e764: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x23E764u;
    SET_GPR_U32(ctx, 31, 0x23E76Cu);
    ctx->pc = 0x23E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E764u;
    // 0x23e768: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x23E764u, 0x23E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E76Cu;
label_23e76c:
    // 0x23e76c: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x23e76cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23e770: 0x1500000b  bnez        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x23E770u;
    {
        const bool branch_taken_0x23e770 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E770u;
        // 0x23e774: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e770) {
            ctx->pc = 0x23E7A0u;
            goto label_23e7a0;
        }
    }
    ctx->pc = 0x23E778u;
    // 0x23e778: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23e778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23e77c: 0x2446b6b8  addiu       $a2, $v0, -0x4948
    ctx->pc = 0x23e77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948536));
    // 0x23e780: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x23e780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x23e784: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x23e784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x23e788: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x23e788u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B6BCu));
    // 0x23e78c: 0xaa230003  swl         $v1, 0x3($s1)
    ctx->pc = 0x23e78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23e790: 0xba230000  swr         $v1, 0x0($s1)
    ctx->pc = 0x23e790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23e794: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x23e794u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x23e798: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x23E798u;
    {
        const bool branch_taken_0x23e798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E798u;
        // 0x23e79c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e798) {
            ctx->pc = 0x23E880u;
            goto label_23e880;
        }
    }
    ctx->pc = 0x23E7A0u;
label_23e7a0:
    // 0x23e7a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23e7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7a4: 0x24a5cd38  addiu       $a1, $a1, -0x32C8
    ctx->pc = 0x23e7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954296));
    // 0x23e7a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x23e7a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7ac: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x23e7acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23E7B0u;
    SET_GPR_U32(ctx, 31, 0x23E7B8u);
    ctx->pc = 0x23E7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E7B0u;
    // 0x23e7b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23E7B0u, 0x23E7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E7B8u;
label_23e7b8:
    // 0x23e7b8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x23E7B8u;
    {
        const bool branch_taken_0x23e7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7B8u;
        // 0x23e7bc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e7b8) {
            ctx->pc = 0x23E880u;
            goto label_23e880;
        }
    }
    ctx->pc = 0x23E7C0u;
label_23e7c0:
    // 0x23e7c0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x23E7C0u;
    SET_GPR_U32(ctx, 31, 0x23E7C8u);
    ctx->pc = 0x23E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E7C0u;
    // 0x23e7c4: 0x241301ff  addiu       $s3, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x23E7C0u, 0x23E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E7C8u;
label_23e7c8:
    // 0x23e7c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e7cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23e7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7d0: 0x24a5cd48  addiu       $a1, $a1, -0x32B8
    ctx->pc = 0x23e7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954312));
    // 0x23e7d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23e7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7d8: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x23e7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x23e7dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23e7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23E7E0u;
    SET_GPR_U32(ctx, 31, 0x23E7E8u);
    ctx->pc = 0x23E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E7E0u;
    // 0x23e7e4: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23E7E0u, 0x23E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E7E8u;
label_23e7e8:
    // 0x23e7e8: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x23e7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x23e7ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23e7f0: 0x2445b6b8  addiu       $a1, $v0, -0x4948
    ctx->pc = 0x23e7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948536));
    // 0x23e7f4: 0x88a70003  lwl         $a3, 0x3($a1)
    ctx->pc = 0x23e7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x23e7f8: 0x98a70000  lwr         $a3, 0x0($a1)
    ctx->pc = 0x23e7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x23e7fc: 0x80a30004  lb          $v1, 0x4($a1)
    ctx->pc = 0x23e7fcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B6BCu));
    // 0x23e800: 0xaa270003  swl         $a3, 0x3($s1)
    ctx->pc = 0x23e800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23e804: 0xba270000  swr         $a3, 0x0($s1)
    ctx->pc = 0x23e804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23e808: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x23e808u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x23e80c: 0x50d3000d  beql        $a2, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x23E80Cu;
    {
        const bool branch_taken_0x23e80c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        if (branch_taken_0x23e80c) {
            ctx->pc = 0x23E810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E80Cu;
            // 0x23e810: 0x8fa70068  lw          $a3, 0x68($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E844u;
            goto label_23e844;
        }
    }
    ctx->pc = 0x23E814u;
    // 0x23e814: 0xd0001b  divu        $zero, $a2, $s0
    ctx->pc = 0x23e814u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x23e818: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E818u;
    {
        const bool branch_taken_0x23e818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e818) {
            ctx->pc = 0x23E81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E818u;
            // 0x23e81c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E820u;
            goto label_23e820;
        }
    }
    ctx->pc = 0x23E820u;
label_23e820:
    // 0x23e820: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23e820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23e824: 0x24a5b6c0  addiu       $a1, $a1, -0x4940
    ctx->pc = 0x23e824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948544));
    // 0x23e828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23e828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e82c: 0x3012  mflo        $a2
    ctx->pc = 0x23e82cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x23e830: 0x3810  mfhi        $a3
    ctx->pc = 0x23e830u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x23e834: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x23e834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x23e838: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23E838u;
    SET_GPR_U32(ctx, 31, 0x23E840u);
    ctx->pc = 0x23E83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E838u;
    // 0x23e83c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23E838u, 0x23E840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E840u;
label_23e840:
    // 0x23e840: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x23e840u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_23e844:
    // 0x23e844: 0x50f3000e  beql        $a3, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x23E844u;
    {
        const bool branch_taken_0x23e844 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 19));
        if (branch_taken_0x23e844) {
            ctx->pc = 0x23E848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E844u;
            // 0x23e848: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E880u;
            goto label_23e880;
        }
    }
    ctx->pc = 0x23E84Cu;
    // 0x23e84c: 0xf0001b  divu        $zero, $a3, $s0
    ctx->pc = 0x23e84cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x23e850: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23E850u;
    {
        const bool branch_taken_0x23e850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e850) {
            ctx->pc = 0x23E854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E850u;
            // 0x23e854: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E858u;
            goto label_23e858;
        }
    }
    ctx->pc = 0x23E858u;
label_23e858:
    // 0x23e858: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23e858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e85c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23e85cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23e860: 0x24a5cd88  addiu       $a1, $a1, -0x3278
    ctx->pc = 0x23e860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954376));
    // 0x23e864: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x23e864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e868: 0x3812  mflo        $a3
    ctx->pc = 0x23e868u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x23e86c: 0x4010  mfhi        $t0
    ctx->pc = 0x23e86cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x23e870: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x23e870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x23e874: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23E874u;
    SET_GPR_U32(ctx, 31, 0x23E87Cu);
    ctx->pc = 0x23E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E874u;
    // 0x23e878: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23E874u, 0x23E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E87Cu;
label_23e87c:
    // 0x23e87c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x23e87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_23e880:
    // 0x23e880: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x23e880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_23e884:
    // 0x23e884: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x23e884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23e888: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x23e888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23e88c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x23e88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23e890: 0x3e00008  jr          $ra
    ctx->pc = 0x23E890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E890u;
        // 0x23e894: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E898u;
}
