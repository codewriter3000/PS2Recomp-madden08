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

// Function: sub_00274868
// Address: 0x274868 - 0x274a28
void sub_00274868_0x274868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00274868_0x274868");
#endif

    switch (ctx->pc) {
        case 0x27489cu: goto label_27489c;
        case 0x274934u: goto label_274934;
        case 0x2749a0u: goto label_2749a0;
        case 0x2749d8u: goto label_2749d8;
        case 0x2749e8u: goto label_2749e8;
        case 0x2749fcu: goto label_2749fc;
        default: break;
    }

    ctx->pc = 0x274868u;

    // 0x274868: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x274868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27486c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x27486cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x274870: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x274870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x274874: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x274874u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x274878: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x274878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x27487c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27487cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274880: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x274880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x274884: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x274884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274888: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x274888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x27488c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x27488cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x274890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x274894: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x274894u;
    SET_GPR_U32(ctx, 31, 0x27489Cu);
    ctx->pc = 0x274898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274894u;
    // 0x274898: 0x30b4ffff  andi        $s4, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x274894u, 0x27489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27489Cu;
label_27489c:
    // 0x27489c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27489Cu;
    {
        const bool branch_taken_0x27489c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2748A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27489Cu;
        // 0x2748a0: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27489c) {
            ctx->pc = 0x2748E0u;
            goto label_2748e0;
        }
    }
    ctx->pc = 0x2748A4u;
    // 0x2748a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2748A4u;
    {
        const bool branch_taken_0x2748a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2748A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2748A4u;
        // 0x2748a8: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2748a4) {
            ctx->pc = 0x2748D4u;
            goto label_2748d4;
        }
    }
    ctx->pc = 0x2748ACu;
    // 0x2748ac: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2748acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2748b0: 0x2442f1b0  addiu       $v0, $v0, -0xE50
    ctx->pc = 0x2748b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963632));
    // 0x2748b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2748b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2748b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2748b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2748bc: 0x800008  jr          $a0
    ctx->pc = 0x2748BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2748C4u: goto label_2748c4;
            case 0x2748CCu: goto label_2748cc;
            case 0x2748D4u: goto label_2748d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2748BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2748C4u;
label_2748c4:
    // 0x2748c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2748C4u;
    {
        const bool branch_taken_0x2748c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2748C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2748C4u;
        // 0x2748c8: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2748c4) {
            ctx->pc = 0x2748D4u;
            goto label_2748d4;
        }
    }
    ctx->pc = 0x2748CCu;
label_2748cc:
    // 0x2748cc: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2748ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2748d0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2748d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2748d4:
    // 0x2748d4: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x2748d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2748d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2748D8u;
    {
        const bool branch_taken_0x2748d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2748DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2748D8u;
        // 0x2748dc: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2748d8) {
            ctx->pc = 0x274904u;
            goto label_274904;
        }
    }
    ctx->pc = 0x2748E0u;
label_2748e0:
    // 0x2748e0: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2748E0u;
    {
        const bool branch_taken_0x2748e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2748E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2748E0u;
        // 0x2748e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2748e0) {
            ctx->pc = 0x2748F4u;
            goto label_2748f4;
        }
    }
    ctx->pc = 0x2748E8u;
    // 0x2748e8: 0x2411001a  addiu       $s1, $zero, 0x1A
    ctx->pc = 0x2748e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2748ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2748ECu;
    {
        const bool branch_taken_0x2748ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2748F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2748ECu;
        // 0x2748f0: 0x2e02001a  sltiu       $v0, $s0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2748ec) {
            ctx->pc = 0x274904u;
            goto label_274904;
        }
    }
    ctx->pc = 0x2748F4u;
label_2748f4:
    // 0x2748f4: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2748F4u;
    {
        const bool branch_taken_0x2748f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2748F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2748F4u;
        // 0x2748f8: 0x2e820005  sltiu       $v0, $s4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2748f4) {
            ctx->pc = 0x27490Cu;
            goto label_27490c;
        }
    }
    ctx->pc = 0x2748FCu;
    // 0x2748fc: 0x24110011  addiu       $s1, $zero, 0x11
    ctx->pc = 0x2748fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x274900: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x274900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_274904:
    // 0x274904: 0x222800a  movz        $s0, $s1, $v0
    ctx->pc = 0x274904u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x274908: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x274908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_27490c:
    // 0x27490c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x27490Cu;
    {
        const bool branch_taken_0x27490c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27490Cu;
        // 0x274910: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27490c) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x274914u;
    // 0x274914: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x274914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x274918: 0x2442f1f0  addiu       $v0, $v0, -0xE10
    ctx->pc = 0x274918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963696));
    // 0x27491c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27491cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x274920: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x274920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x274924: 0x800008  jr          $a0
    ctx->pc = 0x274924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27492Cu: goto label_27492c;
            case 0x274998u: goto label_274998;
            case 0x2749CCu: goto label_2749cc;
            case 0x2749E0u: goto label_2749e0;
            case 0x274A00u: goto label_274a00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274924u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27492Cu;
label_27492c:
    // 0x27492c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x27492Cu;
    SET_GPR_U32(ctx, 31, 0x274934u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x27492Cu, 0x274934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274934u;
label_274934:
    // 0x274934: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x274934u;
    {
        const bool branch_taken_0x274934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x274934) {
            ctx->pc = 0x274958u;
            goto label_274958;
        }
    }
    ctx->pc = 0x27493Cu;
    // 0x27493c: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27493Cu;
    {
        const bool branch_taken_0x27493c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x274940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27493Cu;
        // 0x274940: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27493c) {
            ctx->pc = 0x27494Cu;
            goto label_27494c;
        }
    }
    ctx->pc = 0x274944u;
    // 0x274944: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x274944u;
    {
        const bool branch_taken_0x274944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274944u;
        // 0x274948: 0x8f92f088  lw          $s2, -0xF78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274944) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x27494Cu;
label_27494c:
    // 0x27494c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x27494cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274950: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x274950u;
    {
        const bool branch_taken_0x274950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274950u;
        // 0x274954: 0x24421298  addiu       $v0, $v0, 0x1298 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274950) {
            ctx->pc = 0x2749C0u;
            goto label_2749c0;
        }
    }
    ctx->pc = 0x274958u;
label_274958:
    // 0x274958: 0x16110005  bne         $s0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x274958u;
    {
        const bool branch_taken_0x274958 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x27495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274958u;
        // 0x27495c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274958) {
            ctx->pc = 0x274970u;
            goto label_274970;
        }
    }
    ctx->pc = 0x274960u;
    // 0x274960: 0x8f83f088  lw          $v1, -0xF78($gp)
    ctx->pc = 0x274960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963336)));
    // 0x274964: 0x8f82f08c  lw          $v0, -0xF74($gp)
    ctx->pc = 0x274964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963340)));
    // 0x274968: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x274968u;
    {
        const bool branch_taken_0x274968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274968u;
        // 0x27496c: 0x629023  subu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274968) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x274970u;
label_274970:
    // 0x274970: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x274970u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274974: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x274974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x274978: 0x24631298  addiu       $v1, $v1, 0x1298
    ctx->pc = 0x274978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4760));
    // 0x27497c: 0x24421300  addiu       $v0, $v0, 0x1300
    ctx->pc = 0x27497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
    // 0x274980: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x274980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x274984: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x274984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x274988: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x274988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27498c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x27498cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x274990: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x274990u;
    {
        const bool branch_taken_0x274990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274990u;
        // 0x274994: 0xa29023  subu        $s2, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274990) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x274998u;
label_274998:
    // 0x274998: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x274998u;
    SET_GPR_U32(ctx, 31, 0x2749A0u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x274998u, 0x2749A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2749A0u;
label_2749a0:
    // 0x2749a0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2749A0u;
    {
        const bool branch_taken_0x2749a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2749A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2749A0u;
        // 0x2749a4: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2749a0) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x2749A8u;
    // 0x2749a8: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2749A8u;
    {
        const bool branch_taken_0x2749a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x2749ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2749A8u;
        // 0x2749ac: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2749a8) {
            ctx->pc = 0x2749B8u;
            goto label_2749b8;
        }
    }
    ctx->pc = 0x2749B0u;
    // 0x2749b0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2749B0u;
    {
        const bool branch_taken_0x2749b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2749B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2749B0u;
        // 0x2749b4: 0x8f92f08c  lw          $s2, -0xF74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2749b0) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x2749B8u;
label_2749b8:
    // 0x2749b8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2749b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2749bc: 0x24421300  addiu       $v0, $v0, 0x1300
    ctx->pc = 0x2749bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
label_2749c0:
    // 0x2749c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2749c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2749c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2749C4u;
    {
        const bool branch_taken_0x2749c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2749C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2749C4u;
        // 0x2749c8: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2749c4) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x2749CCu;
label_2749cc:
    // 0x2749cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2749ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2749d0: 0xc09d28a  jal         func_274A28
    ctx->pc = 0x2749D0u;
    SET_GPR_U32(ctx, 31, 0x2749D8u);
    ctx->pc = 0x2749D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2749D0u;
    // 0x2749d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274A28u, 0x2749D0u, 0x2749D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2749D8u;
label_2749d8:
    // 0x2749d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2749D8u;
    {
        const bool branch_taken_0x2749d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2749DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2749D8u;
        // 0x2749dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2749d8) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x2749E0u;
label_2749e0:
    // 0x2749e0: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x2749E0u;
    SET_GPR_U32(ctx, 31, 0x2749E8u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x2749E0u, 0x2749E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2749E8u;
label_2749e8:
    // 0x2749e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2749E8u;
    {
        const bool branch_taken_0x2749e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2749ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2749E8u;
        // 0x2749ec: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2749e8) {
            ctx->pc = 0x274A00u;
            goto label_274a00;
        }
    }
    ctx->pc = 0x2749F0u;
    // 0x2749f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2749f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2749f4: 0xc09d2d4  jal         func_274B50
    ctx->pc = 0x2749F4u;
    SET_GPR_U32(ctx, 31, 0x2749FCu);
    ctx->pc = 0x2749F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2749F4u;
    // 0x2749f8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274B50u, 0x2749F4u, 0x2749FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2749FCu;
label_2749fc:
    // 0x2749fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2749fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_274a00:
    // 0x274a00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x274a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274a04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x274a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x274a08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x274a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x274a0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x274a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x274a10: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x274a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274a14: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x274a14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x274a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x274A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274A1Cu;
        // 0x274a20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274A24u;
    // 0x274a24: 0x0  nop
    ctx->pc = 0x274a24u;
    // NOP
}
