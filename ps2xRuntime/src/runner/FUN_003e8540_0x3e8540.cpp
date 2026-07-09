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

// Function: FUN_003e8540
// Address: 0x3e8540 - 0x3e8988
void FUN_003e8540_0x3e8540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e8540_0x3e8540");
#endif

    switch (ctx->pc) {
        case 0x3e858cu: goto label_3e858c;
        case 0x3e85a4u: goto label_3e85a4;
        case 0x3e85c8u: goto label_3e85c8;
        case 0x3e85dcu: goto label_3e85dc;
        case 0x3e8628u: goto label_3e8628;
        case 0x3e8680u: goto label_3e8680;
        case 0x3e86dcu: goto label_3e86dc;
        case 0x3e86e4u: goto label_3e86e4;
        case 0x3e8740u: goto label_3e8740;
        case 0x3e87a8u: goto label_3e87a8;
        case 0x3e8800u: goto label_3e8800;
        case 0x3e884cu: goto label_3e884c;
        case 0x3e88a0u: goto label_3e88a0;
        case 0x3e88f0u: goto label_3e88f0;
        case 0x3e8910u: goto label_3e8910;
        case 0x3e8954u: goto label_3e8954;
        case 0x3e895cu: goto label_3e895c;
        default: break;
    }

    ctx->pc = 0x3e8540u;

    // 0x3e8540: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x3e8540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x3e8544: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x3e8544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x3e8548: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x3e8548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x3e854c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e854cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8550: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x3e8550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x3e8554: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e8554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8558: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x3e8558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x3e855c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3e855cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8560: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x3e8560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x3e8564: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3e8564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8568: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x3e8568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x3e856c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3e856cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8570: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x3e8570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x3e8574: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x3e8574u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8578: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x3e8578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x3e857c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e857cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8580: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e8580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8584: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E8584u;
    SET_GPR_U32(ctx, 31, 0x3E858Cu);
    ctx->pc = 0x3E8588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8584u;
    // 0x3e8588: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E8584u, 0x3E858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E858Cu;
label_3e858c:
    // 0x3e858c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3e858cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3e8590: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e8590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e8594: 0x106200f2  beq         $v1, $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x3E8594u;
    {
        const bool branch_taken_0x3e8594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8594u;
        // 0x3e8598: 0x2402ff92  addiu       $v0, $zero, -0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8594) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E859Cu;
    // 0x3e859c: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3E859Cu;
    SET_GPR_U32(ctx, 31, 0x3E85A4u);
    ctx->pc = 0x3E85A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E859Cu;
    // 0x3e85a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3E859Cu, 0x3E85A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E85A4u;
label_3e85a4:
    // 0x3e85a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3e85a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e85a8: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E85A8u;
    {
        const bool branch_taken_0x3e85a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3E85ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E85A8u;
        // 0x3e85ac: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e85a8) {
            ctx->pc = 0x3E85D0u;
            goto label_3e85d0;
        }
    }
    ctx->pc = 0x3E85B0u;
    // 0x3e85b0: 0x164200eb  bne         $s2, $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x3E85B0u;
    {
        const bool branch_taken_0x3e85b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E85B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E85B0u;
        // 0x3e85b4: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e85b0) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E85B8u;
    // 0x3e85b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e85b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e85bc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3e85bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e85c0: 0xc0f9c0e  jal         func_3E7038
    ctx->pc = 0x3E85C0u;
    SET_GPR_U32(ctx, 31, 0x3E85C8u);
    ctx->pc = 0x3E85C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E85C0u;
    // 0x3e85c4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7038u, 0x3E85C0u, 0x3E85C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E85C8u;
label_3e85c8:
    // 0x3e85c8: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x3E85C8u;
    {
        const bool branch_taken_0x3e85c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E85C8u;
        // 0x3e85cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e85c8) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E85D0u;
label_3e85d0:
    // 0x3e85d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e85d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e85d4: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3E85D4u;
    SET_GPR_U32(ctx, 31, 0x3E85DCu);
    ctx->pc = 0x3E85D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E85D4u;
    // 0x3e85d8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E85D4u, 0x3E85DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E85DCu;
label_3e85dc:
    // 0x3e85dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e85dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e85e0: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x3E85E0u;
    {
        const bool branch_taken_0x3e85e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E85E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E85E0u;
        // 0x3e85e4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e85e0) {
            ctx->pc = 0x3E870Cu;
            goto label_3e870c;
        }
    }
    ctx->pc = 0x3E85E8u;
    // 0x3e85e8: 0x56420044  bnel        $s2, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x3E85E8u;
    {
        const bool branch_taken_0x3e85e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e85e8) {
            ctx->pc = 0x3E85ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E85E8u;
            // 0x3e85ec: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E86FCu;
            goto label_3e86fc;
        }
    }
    ctx->pc = 0x3E85F0u;
    // 0x3e85f0: 0x9605000a  lhu         $a1, 0xA($s0)
    ctx->pc = 0x3e85f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3e85f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3e85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e85f8: 0xb41825  or          $v1, $a1, $s4
    ctx->pc = 0x3e85f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 20));
    // 0x3e85fc: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x3e85fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x3e8600: 0x8c8200e4  lw          $v0, 0xE4($a0)
    ctx->pc = 0x3e8600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 228)));
    // 0x3e8604: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x3e8604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x3e8608: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x3E8608u;
    {
        const bool branch_taken_0x3e8608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8608u;
        // 0x3e860c: 0xb41024  and         $v0, $a1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8608) {
            ctx->pc = 0x3E86ECu;
            goto label_3e86ec;
        }
    }
    ctx->pc = 0x3E8610u;
    // 0x3e8610: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3e8610u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8614: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x3e8614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3e8618: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x3e8618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x3e861c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E861Cu;
    {
        const bool branch_taken_0x3e861c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E861Cu;
        // 0x3e8620: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e861c) {
            ctx->pc = 0x3E867Cu;
            goto label_3e867c;
        }
    }
    ctx->pc = 0x3E8624u;
    // 0x3e8624: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x3e8624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_3e8628:
    // 0x3e8628: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3e8628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e862c: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3e862cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e8630: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3e8630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e8634: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3e8634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e8638: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3e8638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e863c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3e863cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e8640: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3e8640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e8644: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3e8644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e8648: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x3e8648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e864c: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x3e864cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8650: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x3e8650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8654: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x3e8654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8658: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x3e8658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e865c: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x3e865cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8660: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x3e8660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8664: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x3e8664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8668: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e8668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e866c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E866Cu;
    {
        const bool branch_taken_0x3e866c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E866Cu;
        // 0x3e8670: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e866c) {
            ctx->pc = 0x3E8628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e8628;
        }
    }
    ctx->pc = 0x3E8674u;
    // 0x3e8674: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3E8674u;
    {
        const bool branch_taken_0x3e8674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8674u;
        // 0x3e8678: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8674) {
            ctx->pc = 0x3E86B0u;
            goto label_3e86b0;
        }
    }
    ctx->pc = 0x3E867Cu;
label_3e867c:
    // 0x3e867c: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x3e867cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_3e8680:
    // 0x3e8680: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3e8680u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e8684: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3e8684u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e8688: 0xdc6b0010  ld          $t3, 0x10($v1)
    ctx->pc = 0x3e8688u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e868c: 0xdc640018  ld          $a0, 0x18($v1)
    ctx->pc = 0x3e868cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3e8690: 0xfcc90000  sd          $t1, 0x0($a2)
    ctx->pc = 0x3e8690u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 9));
    // 0x3e8694: 0xfcca0008  sd          $t2, 0x8($a2)
    ctx->pc = 0x3e8694u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 10));
    // 0x3e8698: 0xfccb0010  sd          $t3, 0x10($a2)
    ctx->pc = 0x3e8698u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 11));
    // 0x3e869c: 0xfcc40018  sd          $a0, 0x18($a2)
    ctx->pc = 0x3e869cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 4));
    // 0x3e86a0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e86a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e86a4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E86A4u;
    {
        const bool branch_taken_0x3e86a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E86A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E86A4u;
        // 0x3e86a8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e86a4) {
            ctx->pc = 0x3E8680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e8680;
        }
    }
    ctx->pc = 0x3E86ACu;
    // 0x3e86ac: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e86acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3e86b0:
    // 0x3e86b0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x3e86b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x3e86b4: 0x8e2800b8  lw          $t0, 0xB8($s1)
    ctx->pc = 0x3e86b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3e86b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e86b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e86bc: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x3e86bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e86c0: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x3e86c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e86c4: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x3e86c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e86c8: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x3e86c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e86cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e86ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e86d0: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x3e86d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
    // 0x3e86d4: 0xc1015ee  jal         func_4057B8
    ctx->pc = 0x3E86D4u;
    SET_GPR_U32(ctx, 31, 0x3E86DCu);
    ctx->pc = 0x3E86D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E86D4u;
    // 0x3e86d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4057B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4057B8u, 0x3E86D4u, 0x3E86DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E86DCu;
label_3e86dc:
    // 0x3e86dc: 0xc0f9ab2  jal         func_3E6AC8
    ctx->pc = 0x3E86DCu;
    SET_GPR_U32(ctx, 31, 0x3E86E4u);
    ctx->pc = 0x3E86E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E86DCu;
    // 0x3e86e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3E86DCu, 0x3E86E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E86E4u;
label_3e86e4:
    // 0x3e86e4: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x3E86E4u;
    {
        const bool branch_taken_0x3e86e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E86E4u;
        // 0x3e86e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e86e4) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E86ECu;
label_3e86ec:
    // 0x3e86ec: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x3E86ECu;
    {
        const bool branch_taken_0x3e86ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E86F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E86ECu;
        // 0x3e86f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e86ec) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E86F4u;
    // 0x3e86f4: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x3E86F4u;
    {
        const bool branch_taken_0x3e86f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e86f4) {
            ctx->pc = 0x3E8954u;
            goto label_3e8954;
        }
    }
    ctx->pc = 0x3E86FCu;
label_3e86fc:
    // 0x3e86fc: 0x8c6200e4  lw          $v0, 0xE4($v1)
    ctx->pc = 0x3e86fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
    // 0x3e8700: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x3e8700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x3e8704: 0x14400096  bnez        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x3E8704u;
    {
        const bool branch_taken_0x3e8704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E8708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8704u;
        // 0x3e8708: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8704) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E870Cu;
label_3e870c:
    // 0x3e870c: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x3e870cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3e8710: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E8710u;
    {
        const bool branch_taken_0x3e8710 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8710u;
        // 0x3e8714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8710) {
            ctx->pc = 0x3E8720u;
            goto label_3e8720;
        }
    }
    ctx->pc = 0x3E8718u;
    // 0x3e8718: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3E8718u;
    {
        const bool branch_taken_0x3e8718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8718u;
        // 0x3e871c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8718) {
            ctx->pc = 0x3E8738u;
            goto label_3e8738;
        }
    }
    ctx->pc = 0x3E8720u;
label_3e8720:
    // 0x3e8720: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3E8720u;
    {
        const bool branch_taken_0x3e8720 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e8720) {
            ctx->pc = 0x3E8724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8720u;
            // 0x3e8724: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8754u;
            goto label_3e8754;
        }
    }
    ctx->pc = 0x3E8728u;
    // 0x3e8728: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x3e8728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3e872c: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E872Cu;
    {
        const bool branch_taken_0x3e872c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E8730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E872Cu;
        // 0x3e8730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e872c) {
            ctx->pc = 0x3E8750u;
            goto label_3e8750;
        }
    }
    ctx->pc = 0x3E8734u;
    // 0x3e8734: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e8734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e8738:
    // 0x3e8738: 0xc0f9f90  jal         func_3E7E40
    ctx->pc = 0x3E8738u;
    SET_GPR_U32(ctx, 31, 0x3E8740u);
    ctx->pc = 0x3E7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7E40u, 0x3E8738u, 0x3E8740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8740u;
label_3e8740:
    // 0x3e8740: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E8740u;
    {
        const bool branch_taken_0x3e8740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e8740) {
            ctx->pc = 0x3E8744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8740u;
            // 0x3e8744: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8754u;
            goto label_3e8754;
        }
    }
    ctx->pc = 0x3E8748u;
    // 0x3e8748: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x3E8748u;
    {
        const bool branch_taken_0x3e8748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8748u;
        // 0x3e874c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8748) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E8750u;
label_3e8750:
    // 0x3e8750: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3e8750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3e8754:
    // 0x3e8754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e8754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e8758: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E8758u;
    {
        const bool branch_taken_0x3e8758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8758u;
        // 0x3e875c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8758) {
            ctx->pc = 0x3E8778u;
            goto label_3e8778;
        }
    }
    ctx->pc = 0x3E8760u;
    // 0x3e8760: 0x1642007f  bne         $s2, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x3E8760u;
    {
        const bool branch_taken_0x3e8760 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8760u;
        // 0x3e8764: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8760) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E8768u;
    // 0x3e8768: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E8768u;
    {
        const bool branch_taken_0x3e8768 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8768u;
        // 0x3e876c: 0x27b30110  addiu       $s3, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8768) {
            ctx->pc = 0x3E878Cu;
            goto label_3e878c;
        }
    }
    ctx->pc = 0x3E8770u;
    // 0x3e8770: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x3E8770u;
    {
        const bool branch_taken_0x3e8770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8770u;
        // 0x3e8774: 0x7bb002b0  lq          $s0, 0x2B0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8770) {
            ctx->pc = 0x3E8964u;
            goto label_3e8964;
        }
    }
    ctx->pc = 0x3E8778u;
label_3e8778:
    // 0x3e8778: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E8778u;
    {
        const bool branch_taken_0x3e8778 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e8778) {
            ctx->pc = 0x3E877Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8778u;
            // 0x3e877c: 0x27b30110  addiu       $s3, $sp, 0x110 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E878Cu;
            goto label_3e878c;
        }
    }
    ctx->pc = 0x3E8780u;
    // 0x3e8780: 0xae330034  sw          $s3, 0x34($s1)
    ctx->pc = 0x3e8780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 19));
    // 0x3e8784: 0xae360030  sw          $s6, 0x30($s1)
    ctx->pc = 0x3e8784u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 22));
    // 0x3e8788: 0x27b30110  addiu       $s3, $sp, 0x110
    ctx->pc = 0x3e8788u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_3e878c:
    // 0x3e878c: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3E878Cu;
    {
        const bool branch_taken_0x3e878c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E878Cu;
        // 0x3e8790: 0x27a50100  addiu       $a1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e878c) {
            ctx->pc = 0x3E883Cu;
            goto label_3e883c;
        }
    }
    ctx->pc = 0x3E8794u;
    // 0x3e8794: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3e8794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e8798: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x3e8798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x3e879c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E879Cu;
    {
        const bool branch_taken_0x3e879c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E879Cu;
        // 0x3e87a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e879c) {
            ctx->pc = 0x3E87FCu;
            goto label_3e87fc;
        }
    }
    ctx->pc = 0x3E87A4u;
    // 0x3e87a4: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x3e87a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_3e87a8:
    // 0x3e87a8: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x3e87a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3e87ac: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x3e87acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3e87b0: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x3e87b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e87b4: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x3e87b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e87b8: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x3e87b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e87bc: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x3e87bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e87c0: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x3e87c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3e87c4: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x3e87c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3e87c8: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x3e87c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87cc: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x3e87ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87d0: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x3e87d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87d4: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x3e87d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87d8: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x3e87d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87dc: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x3e87dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87e0: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x3e87e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87e4: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x3e87e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e87e8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e87e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e87ec: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E87ECu;
    {
        const bool branch_taken_0x3e87ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E87F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E87ECu;
        // 0x3e87f0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e87ec) {
            ctx->pc = 0x3E87A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e87a8;
        }
    }
    ctx->pc = 0x3E87F4u;
    // 0x3e87f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3E87F4u;
    {
        const bool branch_taken_0x3e87f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e87f4) {
            ctx->pc = 0x3E882Cu;
            goto label_3e882c;
        }
    }
    ctx->pc = 0x3E87FCu;
label_3e87fc:
    // 0x3e87fc: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x3e87fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_3e8800:
    // 0x3e8800: 0xdc6a0000  ld          $t2, 0x0($v1)
    ctx->pc = 0x3e8800u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e8804: 0xdc6b0008  ld          $t3, 0x8($v1)
    ctx->pc = 0x3e8804u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e8808: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x3e8808u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e880c: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x3e880cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3e8810: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x3e8810u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x3e8814: 0xfc8b0008  sd          $t3, 0x8($a0)
    ctx->pc = 0x3e8814u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 11));
    // 0x3e8818: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x3e8818u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x3e881c: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x3e881cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x3e8820: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e8820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e8824: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E8824u;
    {
        const bool branch_taken_0x3e8824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8824u;
        // 0x3e8828: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8824) {
            ctx->pc = 0x3E8800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e8800;
        }
    }
    ctx->pc = 0x3E882Cu;
label_3e882c:
    // 0x3e882c: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3e882cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e8830: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3e8830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e8834: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x3e8834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8838: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x3e8838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3e883c:
    // 0x3e883c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3e883cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8840: 0x32620007  andi        $v0, $s3, 0x7
    ctx->pc = 0x3e8840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
    // 0x3e8844: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E8844u;
    {
        const bool branch_taken_0x3e8844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8844u;
        // 0x3e8848: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8844) {
            ctx->pc = 0x3E88A0u;
            goto label_3e88a0;
        }
    }
    ctx->pc = 0x3E884Cu;
label_3e884c:
    // 0x3e884c: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3e884cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e8850: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3e8850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e8854: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x3e8854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e8858: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x3e8858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e885c: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3e885cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3e8860: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3e8860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3e8864: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3e8864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e8868: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3e8868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e886c: 0xb0e20007  sdl         $v0, 0x7($a3)
    ctx->pc = 0x3e886cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8870: 0xb4e20000  sdr         $v0, 0x0($a3)
    ctx->pc = 0x3e8870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8874: 0xb0e4000f  sdl         $a0, 0xF($a3)
    ctx->pc = 0x3e8874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8878: 0xb4e40008  sdr         $a0, 0x8($a3)
    ctx->pc = 0x3e8878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e887c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3e887cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8880: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3e8880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8884: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3e8884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e8888: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3e8888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e888c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e888cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e8890: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E8890u;
    {
        const bool branch_taken_0x3e8890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3E8894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8890u;
        // 0x3e8894: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8890) {
            ctx->pc = 0x3E884Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e884c;
        }
    }
    ctx->pc = 0x3E8898u;
    // 0x3e8898: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E8898u;
    {
        const bool branch_taken_0x3e8898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e8898) {
            ctx->pc = 0x3E88CCu;
            goto label_3e88cc;
        }
    }
    ctx->pc = 0x3E88A0u;
label_3e88a0:
    // 0x3e88a0: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3e88a0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e88a4: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3e88a4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e88a8: 0xdc6b0010  ld          $t3, 0x10($v1)
    ctx->pc = 0x3e88a8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e88ac: 0xdc620018  ld          $v0, 0x18($v1)
    ctx->pc = 0x3e88acu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3e88b0: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3e88b0u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3e88b4: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3e88b4u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3e88b8: 0xfceb0010  sd          $t3, 0x10($a3)
    ctx->pc = 0x3e88b8u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 11));
    // 0x3e88bc: 0xfce20018  sd          $v0, 0x18($a3)
    ctx->pc = 0x3e88bcu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 2));
    // 0x3e88c0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e88c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e88c4: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E88C4u;
    {
        const bool branch_taken_0x3e88c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3E88C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E88C4u;
        // 0x3e88c8: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e88c4) {
            ctx->pc = 0x3E88A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e88a0;
        }
    }
    ctx->pc = 0x3E88CCu;
label_3e88cc:
    // 0x3e88cc: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x3e88ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e88d0: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x3e88d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e88d4: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x3e88d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e88d8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3e88d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e88dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e88dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e88e0: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e88e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e88e4: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x3e88e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e88e8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E88E8u;
    SET_GPR_U32(ctx, 31, 0x3E88F0u);
    ctx->pc = 0x3E88ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E88E8u;
    // 0x3e88ec: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E88E8u, 0x3E88F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E88F0u;
label_3e88f0:
    // 0x3e88f0: 0x16500003  bne         $s2, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E88F0u;
    {
        const bool branch_taken_0x3e88f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x3E88F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E88F0u;
        // 0x3e88f4: 0xafb201f4  sw          $s2, 0x1F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e88f0) {
            ctx->pc = 0x3E8900u;
            goto label_3e8900;
        }
    }
    ctx->pc = 0x3E88F8u;
    // 0x3e88f8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x3e88f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x3e88fc: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x3e88fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
label_3e8900:
    // 0x3e8900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e8900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8904: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3e8904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8908: 0xc0f9e56  jal         func_3E7958
    ctx->pc = 0x3E8908u;
    SET_GPR_U32(ctx, 31, 0x3E8910u);
    ctx->pc = 0x3E890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8908u;
    // 0x3e890c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7958u, 0x3E8908u, 0x3E8910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8910u;
label_3e8910:
    // 0x3e8910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e8910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8914: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3E8914u;
    {
        const bool branch_taken_0x3e8914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8914u;
        // 0x3e8918: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8914) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E891Cu;
    // 0x3e891c: 0x16500010  bne         $s2, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E891Cu;
    {
        const bool branch_taken_0x3e891c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x3E8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E891Cu;
        // 0x3e8920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e891c) {
            ctx->pc = 0x3E8960u;
            goto label_3e8960;
        }
    }
    ctx->pc = 0x3E8924u;
    // 0x3e8924: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x3e8924u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x3e8928: 0x3c036164  lui         $v1, 0x6164
    ctx->pc = 0x3e8928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24932 << 16));
    // 0x3e892c: 0x34636475  ori         $v1, $v1, 0x6475
    ctx->pc = 0x3e892cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25717);
    // 0x3e8930: 0x27a50220  addiu       $a1, $sp, 0x220
    ctx->pc = 0x3e8930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x3e8934: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x3e8934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x3e8938: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3e8938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e893c: 0xa482000a  sh          $v0, 0xA($a0)
    ctx->pc = 0x3e893cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x3e8940: 0xafa30220  sw          $v1, 0x220($sp)
    ctx->pc = 0x3e8940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 3));
    // 0x3e8944: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e8944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3e8948: 0xafa00228  sw          $zero, 0x228($sp)
    ctx->pc = 0x3e8948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 0));
    // 0x3e894c: 0xc0f9d84  jal         func_3E7610
    ctx->pc = 0x3E894Cu;
    SET_GPR_U32(ctx, 31, 0x3E8954u);
    ctx->pc = 0x3E8950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E894Cu;
    // 0x3e8950: 0xafa00234  sw          $zero, 0x234($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7610u, 0x3E894Cu, 0x3E8954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8954u;
label_3e8954:
    // 0x3e8954: 0xc0f9ab2  jal         func_3E6AC8
    ctx->pc = 0x3E8954u;
    SET_GPR_U32(ctx, 31, 0x3E895Cu);
    ctx->pc = 0x3E8958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8954u;
    // 0x3e8958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3E8954u, 0x3E895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E895Cu;
label_3e895c:
    // 0x3e895c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e895cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e8960:
    // 0x3e8960: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x3e8960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_3e8964:
    // 0x3e8964: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x3e8964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x3e8968: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x3e8968u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3e896c: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x3e896cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3e8970: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x3e8970u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3e8974: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x3e8974u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3e8978: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x3e8978u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3e897c: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x3e897cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3e8980: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8980u;
        // 0x3e8984: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8988u;
}
