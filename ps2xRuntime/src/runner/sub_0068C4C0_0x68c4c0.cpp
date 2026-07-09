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

// Function: sub_0068C4C0
// Address: 0x68c4c0 - 0x68c5b0
void sub_0068C4C0_0x68c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C4C0_0x68c4c0");
#endif

    switch (ctx->pc) {
        case 0x68c4e0u: goto label_68c4e0;
        case 0x68c4ecu: goto label_68c4ec;
        case 0x68c514u: goto label_68c514;
        case 0x68c554u: goto label_68c554;
        case 0x68c564u: goto label_68c564;
        case 0x68c588u: goto label_68c588;
        default: break;
    }

    ctx->pc = 0x68c4c0u;

    // 0x68c4c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x68c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x68c4c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68c4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68c4c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68c4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68c4cc: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x68c4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x68c4d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68c4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x68c4d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68c4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68c4d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68C4D8u;
    SET_GPR_U32(ctx, 31, 0x68C4E0u);
    ctx->pc = 0x68C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C4D8u;
    // 0x68c4dc: 0x2612b644  addiu       $s2, $s0, -0x49BC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948420));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68C4D8u, 0x68C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C4E0u;
label_68c4e0:
    // 0x68c4e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x68c4e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c4e4: 0xc1a305c  jal         func_68C170
    ctx->pc = 0x68C4E4u;
    SET_GPR_U32(ctx, 31, 0x68C4ECu);
    ctx->pc = 0x68C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C4E4u;
    // 0x68c4e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C170u, 0x68C4E4u, 0x68C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C4ECu;
label_68c4ec:
    // 0x68c4ec: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x68c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x68c4f0: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x68C4F0u;
    {
        const bool branch_taken_0x68c4f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x68C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C4F0u;
        // 0x68c4f4: 0x9382aec1  lbu         $v0, -0x513F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946497)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c4f0) {
            ctx->pc = 0x68C51Cu;
            goto label_68c51c;
        }
    }
    ctx->pc = 0x68C4F8u;
    // 0x68c4f8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c4fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68c4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c500: 0x24a5ca40  addiu       $a1, $a1, -0x35C0
    ctx->pc = 0x68c500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953536));
    // 0x68c504: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68c504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c508: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x68c508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x68c50c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C50Cu;
    SET_GPR_U32(ctx, 31, 0x68C514u);
    ctx->pc = 0x68C510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C50Cu;
    // 0x68c510: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C50Cu, 0x68C514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C514u;
label_68c514:
    // 0x68c514: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x68C514u;
    {
        const bool branch_taken_0x68c514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C514u;
        // 0x68c518: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c514) {
            ctx->pc = 0x68C58Cu;
            goto label_68c58c;
        }
    }
    ctx->pc = 0x68C51Cu;
label_68c51c:
    // 0x68c51c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68C51Cu;
    {
        const bool branch_taken_0x68c51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C51Cu;
        // 0x68c520: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c51c) {
            ctx->pc = 0x68C540u;
            goto label_68c540;
        }
    }
    ctx->pc = 0x68C524u;
    // 0x68c524: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x68c524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x68c528: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68C528u;
    {
        const bool branch_taken_0x68c528 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x68C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C528u;
        // 0x68c52c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c528) {
            ctx->pc = 0x68C540u;
            goto label_68c540;
        }
    }
    ctx->pc = 0x68C530u;
    // 0x68c530: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68C530u;
    {
        const bool branch_taken_0x68c530 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x68C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C530u;
        // 0x68c534: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c530) {
            ctx->pc = 0x68C540u;
            goto label_68c540;
        }
    }
    ctx->pc = 0x68C538u;
    // 0x68c538: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68C538u;
    {
        const bool branch_taken_0x68c538 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x68c538) {
            ctx->pc = 0x68C55Cu;
            goto label_68c55c;
        }
    }
    ctx->pc = 0x68C540u;
label_68c540:
    // 0x68c540: 0x2606b644  addiu       $a2, $s0, -0x49BC
    ctx->pc = 0x68c540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948420));
    // 0x68c544: 0x24a5cb00  addiu       $a1, $a1, -0x3500
    ctx->pc = 0x68c544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953728));
    // 0x68c548: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68c548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c54c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C54Cu;
    SET_GPR_U32(ctx, 31, 0x68C554u);
    ctx->pc = 0x68C550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C54Cu;
    // 0x68c550: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C54Cu, 0x68C554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C554u;
label_68c554:
    // 0x68c554: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68C554u;
    {
        const bool branch_taken_0x68c554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C554u;
        // 0x68c558: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c554) {
            ctx->pc = 0x68C58Cu;
            goto label_68c58c;
        }
    }
    ctx->pc = 0x68C55Cu;
label_68c55c:
    // 0x68c55c: 0xc1b758e  jal         func_6DD638
    ctx->pc = 0x68C55Cu;
    SET_GPR_U32(ctx, 31, 0x68C564u);
    ctx->pc = 0x6DD638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD638u, 0x68C55Cu, 0x68C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C564u;
label_68c564:
    // 0x68c564: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c568: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x68c568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c56c: 0x24a5cb50  addiu       $a1, $a1, -0x34B0
    ctx->pc = 0x68c56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953808));
    // 0x68c570: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68c570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x68c574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c578: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x68c578u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x68c57c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x68c57cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68c580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C580u;
    SET_GPR_U32(ctx, 31, 0x68C588u);
    ctx->pc = 0x68C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C580u;
    // 0x68c584: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C580u, 0x68C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C588u;
label_68c588:
    // 0x68c588: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x68c588u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_68c58c:
    // 0x68c58c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c590: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68c590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c594: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68c594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c598: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68c598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c59c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68c59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c5a0: 0xac43b620  sw          $v1, -0x49E0($v0)
    ctx->pc = 0x68c5a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B620u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B620u, _value); } while (0);
    // 0x68c5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x68C5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C5A4u;
        // 0x68c5a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C5ACu;
    // 0x68c5ac: 0x0  nop
    ctx->pc = 0x68c5acu;
    // NOP
}
