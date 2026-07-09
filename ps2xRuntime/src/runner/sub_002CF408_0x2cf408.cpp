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

// Function: sub_002CF408
// Address: 0x2cf408 - 0x2cf848
void sub_002CF408_0x2cf408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CF408_0x2cf408");
#endif

    switch (ctx->pc) {
        case 0x2cf454u: goto label_2cf454;
        case 0x2cf4f8u: goto label_2cf4f8;
        case 0x2cf540u: goto label_2cf540;
        case 0x2cf558u: goto label_2cf558;
        case 0x2cf560u: goto label_2cf560;
        case 0x2cf5a8u: goto label_2cf5a8;
        case 0x2cf5ecu: goto label_2cf5ec;
        case 0x2cf61cu: goto label_2cf61c;
        case 0x2cf634u: goto label_2cf634;
        case 0x2cf640u: goto label_2cf640;
        case 0x2cf65cu: goto label_2cf65c;
        case 0x2cf670u: goto label_2cf670;
        case 0x2cf6b0u: goto label_2cf6b0;
        case 0x2cf6c8u: goto label_2cf6c8;
        case 0x2cf6f8u: goto label_2cf6f8;
        case 0x2cf714u: goto label_2cf714;
        case 0x2cf744u: goto label_2cf744;
        case 0x2cf75cu: goto label_2cf75c;
        case 0x2cf774u: goto label_2cf774;
        case 0x2cf77cu: goto label_2cf77c;
        case 0x2cf79cu: goto label_2cf79c;
        case 0x2cf7bcu: goto label_2cf7bc;
        case 0x2cf7ccu: goto label_2cf7cc;
        case 0x2cf7d8u: goto label_2cf7d8;
        case 0x2cf7ecu: goto label_2cf7ec;
        case 0x2cf800u: goto label_2cf800;
        case 0x2cf81cu: goto label_2cf81c;
        default: break;
    }

    ctx->pc = 0x2cf408u;

    // 0x2cf408: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2cf408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2cf40c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cf40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cf410: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2cf410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2cf414: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cf414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf418: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cf418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf41c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2cf41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2cf420: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2cf420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2cf424: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x2cf424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2cf428: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2cf428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2cf42c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2cf42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2cf430: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x2cf430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cf434: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2cf434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2cf438: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x2cf438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2cf43c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2cf43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2cf440: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2cf440u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cf444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cf448: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2cf448u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf44c: 0xc0b441e  jal         func_2D1078
    ctx->pc = 0x2CF44Cu;
    SET_GPR_U32(ctx, 31, 0x2CF454u);
    ctx->pc = 0x2CF450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF44Cu;
    // 0x2cf450: 0x8e054338  lw          $a1, 0x4338($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1078u, 0x2CF44Cu, 0x2CF454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF454u;
label_2cf454:
    // 0x2cf454: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2cf454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf458: 0x24074b94  addiu       $a3, $zero, 0x4B94
    ctx->pc = 0x2cf458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cf45c: 0x8e024338  lw          $v0, 0x4338($s0)
    ctx->pc = 0x2cf45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x2cf460: 0x26250068  addiu       $a1, $s1, 0x68
    ctx->pc = 0x2cf460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x2cf464: 0x8e04433c  lw          $a0, 0x433C($s0)
    ctx->pc = 0x2cf464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17212)));
    // 0x2cf468: 0x2626006c  addiu       $a2, $s1, 0x6C
    ctx->pc = 0x2cf468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x2cf46c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x2cf46cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cf470: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x2cf470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x2cf474: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2cf474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cf478: 0x8e0a4350  lw          $t2, 0x4350($s0)
    ctx->pc = 0x2cf478u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17232)));
    // 0x2cf47c: 0x24740043  addiu       $s4, $v1, 0x43
    ctx->pc = 0x2cf47cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 67));
    // 0x2cf480: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x2cf480u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2cf484: 0xa24021  addu        $t0, $a1, $v0
    ctx->pc = 0x2cf484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2cf488: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2cf488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2cf48c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2cf48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2cf490: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2cf490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cf494: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x2cf494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2cf498: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2cf498u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2cf49c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2cf49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2cf4a0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2cf4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2cf4a4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2cf4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2cf4a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2cf4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2cf4ac: 0x1149000c  beq         $t2, $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x2CF4ACu;
    {
        const bool branch_taken_0x2cf4ac = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        ctx->pc = 0x2CF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4ACu;
        // 0x2cf4b0: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4ac) {
            ctx->pc = 0x2CF4E0u;
            goto label_2cf4e0;
        }
    }
    ctx->pc = 0x2CF4B4u;
    // 0x2cf4b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2cf4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cf4b8: 0x5542000b  bnel        $t2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CF4B8u;
    {
        const bool branch_taken_0x2cf4b8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cf4b8) {
            ctx->pc = 0x2CF4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CF4B8u;
            // 0x2cf4bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CF4E8u;
            goto label_2cf4e8;
        }
    }
    ctx->pc = 0x2CF4C0u;
    // 0x2cf4c0: 0x8e024354  lw          $v0, 0x4354($s0)
    ctx->pc = 0x2cf4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17236)));
    // 0x2cf4c4: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x2cf4c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x2cf4c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF4C8u;
    {
        const bool branch_taken_0x2cf4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4C8u;
        // 0x2cf4cc: 0x2862fffe  slti        $v0, $v1, -0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967294) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4c8) {
            ctx->pc = 0x2CF4E4u;
            goto label_2cf4e4;
        }
    }
    ctx->pc = 0x2CF4D0u;
    // 0x2cf4d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF4D0u;
    {
        const bool branch_taken_0x2cf4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4D0u;
        // 0x2cf4d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4d0) {
            ctx->pc = 0x2CF4E8u;
            goto label_2cf4e8;
        }
    }
    ctx->pc = 0x2CF4D8u;
    // 0x2cf4d8: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF4D8u;
    {
        const bool branch_taken_0x2cf4d8 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x2CF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4D8u;
        // 0x2cf4dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4d8) {
            ctx->pc = 0x2CF4ECu;
            goto label_2cf4ec;
        }
    }
    ctx->pc = 0x2CF4E0u;
label_2cf4e0:
    // 0x2cf4e0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2cf4e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2cf4e4:
    // 0x2cf4e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2cf4e8:
    // 0x2cf4e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2cf4ec:
    // 0x2cf4ec: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x2cf4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2cf4f0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF4F0u;
    SET_GPR_U32(ctx, 31, 0x2CF4F8u);
    ctx->pc = 0x2CF4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF4F0u;
    // 0x2cf4f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF4F0u, 0x2CF4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF4F8u;
label_2cf4f8:
    // 0x2cf4f8: 0x2a95001e  slti        $s5, $s4, 0x1E
    ctx->pc = 0x2cf4f8u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x2cf4fc: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF4FCu;
    {
        const bool branch_taken_0x2cf4fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF4FCu;
        // 0x2cf500: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf4fc) {
            ctx->pc = 0x2CF510u;
            goto label_2cf510;
        }
    }
    ctx->pc = 0x2CF504u;
    // 0x2cf504: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf508: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2CF508u;
    {
        const bool branch_taken_0x2cf508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF508u;
        // 0x2cf50c: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf508) {
            ctx->pc = 0x2CF538u;
            goto label_2cf538;
        }
    }
    ctx->pc = 0x2CF510u;
label_2cf510:
    // 0x2cf510: 0x2a820028  slti        $v0, $s4, 0x28
    ctx->pc = 0x2cf510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x2cf514: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF514u;
    {
        const bool branch_taken_0x2cf514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF514u;
        // 0x2cf518: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf514) {
            ctx->pc = 0x2CF524u;
            goto label_2cf524;
        }
    }
    ctx->pc = 0x2CF51Cu;
    // 0x2cf51c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF51Cu;
    {
        const bool branch_taken_0x2cf51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF51Cu;
        // 0x2cf520: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf51c) {
            ctx->pc = 0x2CF538u;
            goto label_2cf538;
        }
    }
    ctx->pc = 0x2CF524u;
label_2cf524:
    // 0x2cf524: 0x2a820032  slti        $v0, $s4, 0x32
    ctx->pc = 0x2cf524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cf528: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CF528u;
    {
        const bool branch_taken_0x2cf528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf528) {
            ctx->pc = 0x2CF548u;
            goto label_2cf548;
        }
    }
    ctx->pc = 0x2CF530u;
    // 0x2cf530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf534: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x2cf534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_2cf538:
    // 0x2cf538: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF538u;
    SET_GPR_U32(ctx, 31, 0x2CF540u);
    ctx->pc = 0x2CF53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF538u;
    // 0x2cf53c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF538u, 0x2CF540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF540u;
label_2cf540:
    // 0x2cf540: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF540u;
    {
        const bool branch_taken_0x2cf540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf540) {
            ctx->pc = 0x2CF558u;
            goto label_2cf558;
        }
    }
    ctx->pc = 0x2CF548u;
label_2cf548:
    // 0x2cf548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf54c: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2cf54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2cf550: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF550u;
    SET_GPR_U32(ctx, 31, 0x2CF558u);
    ctx->pc = 0x2CF554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF550u;
    // 0x2cf554: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF550u, 0x2CF558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF558u;
label_2cf558:
    // 0x2cf558: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CF558u;
    SET_GPR_U32(ctx, 31, 0x2CF560u);
    ctx->pc = 0x2CF55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF558u;
    // 0x2cf55c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CF558u, 0x2CF560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF560u;
label_2cf560:
    // 0x2cf560: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2cf560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2cf564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2cf564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf568: 0x2239821  addu        $s3, $s1, $v1
    ctx->pc = 0x2cf568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2cf56c: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2cf56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cf570: 0x8e63433c  lw          $v1, 0x433C($s3)
    ctx->pc = 0x2cf570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17212)));
    // 0x2cf574: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2cf574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2cf578: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CF578u;
    {
        const bool branch_taken_0x2cf578 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf578) {
            ctx->pc = 0x2CF57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CF578u;
            // 0x2cf57c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CF580u;
            goto label_2cf580;
        }
    }
    ctx->pc = 0x2CF580u;
label_2cf580:
    // 0x2cf580: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x2cf580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cf584: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x2cf584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2cf588: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2cf588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2cf58c: 0x22200  sll         $a0, $v0, 8
    ctx->pc = 0x2cf58cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2cf590: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2cf590u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2cf594: 0x24840063  addiu       $a0, $a0, 0x63
    ctx->pc = 0x2cf594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 99));
    // 0x2cf598: 0x85001a  div         $zero, $a0, $a1
    ctx->pc = 0x2cf598u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cf59c: 0x2012  mflo        $a0
    ctx->pc = 0x2cf59cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2cf5a0: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CF5A0u;
    SET_GPR_U32(ctx, 31, 0x2CF5A8u);
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CF5A0u, 0x2CF5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF5A8u;
label_2cf5a8:
    // 0x2cf5a8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2cf5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cf5ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2cf5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2cf5b0: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x2cf5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x2cf5b4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x2cf5b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2cf5b8: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x2cf5b8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x2cf5bc: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2cf5bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2cf5c0: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2cf5c0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2cf5c4: 0x5600007f  bnel        $s0, $zero, . + 4 + (0x7F << 2)
    ctx->pc = 0x2CF5C4u;
    {
        const bool branch_taken_0x2cf5c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf5c4) {
            ctx->pc = 0x2CF5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CF5C4u;
            // 0x2cf5c8: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CF7C4u;
            goto label_2cf7c4;
        }
    }
    ctx->pc = 0x2CF5CCu;
    // 0x2cf5cc: 0x2a930028  slti        $s3, $s4, 0x28
    ctx->pc = 0x2cf5ccu;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x2cf5d0: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x2CF5D0u;
    {
        const bool branch_taken_0x2cf5d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF5D0u;
        // 0x2cf5d4: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf5d0) {
            ctx->pc = 0x2CF610u;
            goto label_2cf610;
        }
    }
    ctx->pc = 0x2CF5D8u;
    // 0x2cf5d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf5dc: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x2cf5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2cf5e0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2cf5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cf5e4: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CF5E4u;
    SET_GPR_U32(ctx, 31, 0x2CF5ECu);
    ctx->pc = 0x2CF5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF5E4u;
    // 0x2cf5e8: 0x28040  sll         $s0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CF5E4u, 0x2CF5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF5ECu;
label_2cf5ec:
    // 0x2cf5ec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cf5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cf5f0: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x2cf5f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2cf5f4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF5F4u;
    {
        const bool branch_taken_0x2cf5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf5f4) {
            ctx->pc = 0x2CF5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CF5F4u;
            // 0x2cf5f8: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CF608u;
            goto label_2cf608;
        }
    }
    ctx->pc = 0x2CF5FCu;
    // 0x2cf5fc: 0x2a0200e2  slti        $v0, $s0, 0xE2
    ctx->pc = 0x2cf5fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)226) ? 1 : 0);
    // 0x2cf600: 0x240300e1  addiu       $v1, $zero, 0xE1
    ctx->pc = 0x2cf600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x2cf604: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x2cf604u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
label_2cf608:
    // 0x2cf608: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2CF608u;
    {
        const bool branch_taken_0x2cf608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF608u;
        // 0x2cf60c: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf608) {
            ctx->pc = 0x2CF638u;
            goto label_2cf638;
        }
    }
    ctx->pc = 0x2CF610u;
label_2cf610:
    // 0x2cf610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf614: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CF614u;
    SET_GPR_U32(ctx, 31, 0x2CF61Cu);
    ctx->pc = 0x2CF618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF614u;
    // 0x2cf618: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CF614u, 0x2CF61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF61Cu;
label_2cf61c:
    // 0x2cf61c: 0x2683fff6  addiu       $v1, $s4, -0xA
    ctx->pc = 0x2cf61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967286));
    // 0x2cf620: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2cf620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf624: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2cf624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2cf628: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2cf628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2cf62c: 0xc0b4458  jal         func_2D1160
    ctx->pc = 0x2CF62Cu;
    SET_GPR_U32(ctx, 31, 0x2CF634u);
    ctx->pc = 0x2CF630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF62Cu;
    // 0x2cf630: 0x438023  subu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1160u, 0x2CF62Cu, 0x2CF634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF634u;
label_2cf634:
    // 0x2cf634: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2cf634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2cf638:
    // 0x2cf638: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CF638u;
    SET_GPR_U32(ctx, 31, 0x2CF640u);
    ctx->pc = 0x2CF63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF638u;
    // 0x2cf63c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CF638u, 0x2CF640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF640u;
label_2cf640:
    // 0x2cf640: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x2cf640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2cf644: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x2CF644u;
    {
        const bool branch_taken_0x2cf644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF644u;
        // 0x2cf648: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf644) {
            ctx->pc = 0x2CF784u;
            goto label_2cf784;
        }
    }
    ctx->pc = 0x2CF64Cu;
    // 0x2cf64c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf650: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x2cf650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2cf654: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF654u;
    SET_GPR_U32(ctx, 31, 0x2CF65Cu);
    ctx->pc = 0x2CF658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF654u;
    // 0x2cf658: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF654u, 0x2CF65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF65Cu;
label_2cf65c:
    // 0x2cf65c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf660: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf664: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x2cf664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x2cf668: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF668u;
    SET_GPR_U32(ctx, 31, 0x2CF670u);
    ctx->pc = 0x2CF66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF668u;
    // 0x2cf66c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF668u, 0x2CF670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF670u;
label_2cf670:
    // 0x2cf670: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CF670u;
    {
        const bool branch_taken_0x2cf670 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF670u;
        // 0x2cf674: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf670) {
            ctx->pc = 0x2CF684u;
            goto label_2cf684;
        }
    }
    ctx->pc = 0x2CF678u;
    // 0x2cf678: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf67c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CF67Cu;
    {
        const bool branch_taken_0x2cf67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF67Cu;
        // 0x2cf680: 0x24060034  addiu       $a2, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf67c) {
            ctx->pc = 0x2CF6A8u;
            goto label_2cf6a8;
        }
    }
    ctx->pc = 0x2CF684u;
label_2cf684:
    // 0x2cf684: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF684u;
    {
        const bool branch_taken_0x2cf684 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF684u;
        // 0x2cf688: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf684) {
            ctx->pc = 0x2CF694u;
            goto label_2cf694;
        }
    }
    ctx->pc = 0x2CF68Cu;
    // 0x2cf68c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF68Cu;
    {
        const bool branch_taken_0x2cf68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF68Cu;
        // 0x2cf690: 0x24060035  addiu       $a2, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf68c) {
            ctx->pc = 0x2CF6A8u;
            goto label_2cf6a8;
        }
    }
    ctx->pc = 0x2CF694u;
label_2cf694:
    // 0x2cf694: 0x2a820032  slti        $v0, $s4, 0x32
    ctx->pc = 0x2cf694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cf698: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CF698u;
    {
        const bool branch_taken_0x2cf698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF698u;
        // 0x2cf69c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf698) {
            ctx->pc = 0x2CF6B8u;
            goto label_2cf6b8;
        }
    }
    ctx->pc = 0x2CF6A0u;
    // 0x2cf6a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf6a4: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x2cf6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
label_2cf6a8:
    // 0x2cf6a8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF6A8u;
    SET_GPR_U32(ctx, 31, 0x2CF6B0u);
    ctx->pc = 0x2CF6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF6A8u;
    // 0x2cf6ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF6A8u, 0x2CF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF6B0u;
label_2cf6b0:
    // 0x2cf6b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF6B0u;
    {
        const bool branch_taken_0x2cf6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF6B0u;
        // 0x2cf6b4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf6b0) {
            ctx->pc = 0x2CF6CCu;
            goto label_2cf6cc;
        }
    }
    ctx->pc = 0x2CF6B8u;
label_2cf6b8:
    // 0x2cf6b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf6bc: 0x24060037  addiu       $a2, $zero, 0x37
    ctx->pc = 0x2cf6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2cf6c0: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF6C0u;
    SET_GPR_U32(ctx, 31, 0x2CF6C8u);
    ctx->pc = 0x2CF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF6C0u;
    // 0x2cf6c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF6C0u, 0x2CF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF6C8u;
label_2cf6c8:
    // 0x2cf6c8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cf6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2cf6cc:
    // 0x2cf6cc: 0x2229821  addu        $s3, $s1, $v0
    ctx->pc = 0x2cf6ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2cf6d0: 0x8e634364  lw          $v1, 0x4364($s3)
    ctx->pc = 0x2cf6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17252)));
    // 0x2cf6d4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2CF6D4u;
    {
        const bool branch_taken_0x2cf6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF6D4u;
        // 0x2cf6d8: 0x24104b94  addiu       $s0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf6d4) {
            ctx->pc = 0x2CF714u;
            goto label_2cf714;
        }
    }
    ctx->pc = 0x2CF6DCu;
    // 0x2cf6dc: 0x8e644338  lw          $a0, 0x4338($s3)
    ctx->pc = 0x2cf6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17208)));
    // 0x2cf6e0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2cf6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2cf6e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cf6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf6e8: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2cf6e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cf6ec: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cf6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cf6f0: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CF6F0u;
    SET_GPR_U32(ctx, 31, 0x2CF6F8u);
    ctx->pc = 0x2CF6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF6F0u;
    // 0x2cf6f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CF6F0u, 0x2CF6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF6F8u;
label_2cf6f8:
    // 0x2cf6f8: 0x8e64433c  lw          $a0, 0x433C($s3)
    ctx->pc = 0x2cf6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17212)));
    // 0x2cf6fc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2cf6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2cf700: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cf700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cf704: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x2cf704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2cf708: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2cf708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2cf70c: 0xc0b2938  jal         func_2CA4E0
    ctx->pc = 0x2CF70Cu;
    SET_GPR_U32(ctx, 31, 0x2CF714u);
    ctx->pc = 0x2CF710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF70Cu;
    // 0x2cf710: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA4E0u, 0x2CF70Cu, 0x2CF714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF714u;
label_2cf714:
    // 0x2cf714: 0x8e664338  lw          $a2, 0x4338($s3)
    ctx->pc = 0x2cf714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17208)));
    // 0x2cf718: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2cf718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cf71c: 0x26230068  addiu       $v1, $s1, 0x68
    ctx->pc = 0x2cf71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x2cf720: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2cf720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2cf724: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x2cf724u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x2cf728: 0x2484df78  addiu       $a0, $a0, -0x2088
    ctx->pc = 0x2cf728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958968));
    // 0x2cf72c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2cf72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf730: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2cf730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2cf734: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2cf734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cf738: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2cf738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2cf73c: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CF73Cu;
    SET_GPR_U32(ctx, 31, 0x2CF744u);
    ctx->pc = 0x2CF740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF73Cu;
    // 0x2cf740: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CF73Cu, 0x2CF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF744u;
label_2cf744:
    // 0x2cf744: 0x9222001a  lbu         $v0, 0x1A($s1)
    ctx->pc = 0x2cf744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x2cf748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf74c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2cf74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2cf750: 0xa222001a  sb          $v0, 0x1A($s1)
    ctx->pc = 0x2cf750u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x2cf754: 0xc0b41ba  jal         func_2D06E8
    ctx->pc = 0x2CF754u;
    SET_GPR_U32(ctx, 31, 0x2CF75Cu);
    ctx->pc = 0x2CF758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF754u;
    // 0x2cf758: 0x8e654338  lw          $a1, 0x4338($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D06E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D06E8u, 0x2CF754u, 0x2CF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF75Cu;
label_2cf75c:
    // 0x2cf75c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf760: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2cf760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf764: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cf764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf768: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2cf768u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf76c: 0xc0b465a  jal         func_2D1968
    ctx->pc = 0x2CF76Cu;
    SET_GPR_U32(ctx, 31, 0x2CF774u);
    ctx->pc = 0x2CF770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF76Cu;
    // 0x2cf770: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1968u, 0x2CF76Cu, 0x2CF774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF774u;
label_2cf774:
    // 0x2cf774: 0xc0b2b88  jal         func_2CAE20
    ctx->pc = 0x2CF774u;
    SET_GPR_U32(ctx, 31, 0x2CF77Cu);
    ctx->pc = 0x2CF778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF774u;
    // 0x2cf778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CAE20u, 0x2CF774u, 0x2CF77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF77Cu;
label_2cf77c:
    // 0x2cf77c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2CF77Cu;
    {
        const bool branch_taken_0x2cf77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF77Cu;
        // 0x2cf780: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf77c) {
            ctx->pc = 0x2CF820u;
            goto label_2cf820;
        }
    }
    ctx->pc = 0x2CF784u;
label_2cf784:
    // 0x2cf784: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF784u;
    {
        const bool branch_taken_0x2cf784 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF784u;
        // 0x2cf788: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf784) {
            ctx->pc = 0x2CF79Cu;
            goto label_2cf79c;
        }
    }
    ctx->pc = 0x2CF78Cu;
    // 0x2cf78c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf790: 0x2406003a  addiu       $a2, $zero, 0x3A
    ctx->pc = 0x2cf790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x2cf794: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF794u;
    SET_GPR_U32(ctx, 31, 0x2CF79Cu);
    ctx->pc = 0x2CF798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF794u;
    // 0x2cf798: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF794u, 0x2CF79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF79Cu;
label_2cf79c:
    // 0x2cf79c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cf79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cf7a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2cf7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cf7a4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2cf7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2cf7a8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2cf7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2cf7ac: 0xac434340  sw          $v1, 0x4340($v0)
    ctx->pc = 0x2cf7acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 17216), GPR_U32(ctx, 3));
    // 0x2cf7b0: 0x24846930  addiu       $a0, $a0, 0x6930
    ctx->pc = 0x2cf7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26928));
    // 0x2cf7b4: 0xc0b22f0  jal         func_2C8BC0
    ctx->pc = 0x2CF7B4u;
    SET_GPR_U32(ctx, 31, 0x2CF7BCu);
    ctx->pc = 0x2CF7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF7B4u;
    // 0x2cf7b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8BC0u, 0x2CF7B4u, 0x2CF7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF7BCu;
label_2cf7bc:
    // 0x2cf7bc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2CF7BCu;
    {
        const bool branch_taken_0x2cf7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF7BCu;
        // 0x2cf7c0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf7bc) {
            ctx->pc = 0x2CF820u;
            goto label_2cf820;
        }
    }
    ctx->pc = 0x2CF7C4u;
label_2cf7c4:
    // 0x2cf7c4: 0xc0b2342  jal         func_2C8D08
    ctx->pc = 0x2CF7C4u;
    SET_GPR_U32(ctx, 31, 0x2CF7CCu);
    ctx->pc = 0x2CF7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF7C4u;
    // 0x2cf7c8: 0x24846940  addiu       $a0, $a0, 0x6940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8D08u, 0x2CF7C4u, 0x2CF7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF7CCu;
label_2cf7cc:
    // 0x2cf7cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf7d0: 0xc0b2eaa  jal         func_2CBAA8
    ctx->pc = 0x2CF7D0u;
    SET_GPR_U32(ctx, 31, 0x2CF7D8u);
    ctx->pc = 0x2CF7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF7D0u;
    // 0x2cf7d4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBAA8u, 0x2CF7D0u, 0x2CF7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF7D8u;
label_2cf7d8:
    // 0x2cf7d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2cf7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf7dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf7e0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x2cf7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2cf7e4: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF7E4u;
    SET_GPR_U32(ctx, 31, 0x2CF7ECu);
    ctx->pc = 0x2CF7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF7E4u;
    // 0x2cf7e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF7E4u, 0x2CF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF7ECu;
label_2cf7ec:
    // 0x2cf7ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf7f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2cf7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf7f4: 0x24060031  addiu       $a2, $zero, 0x31
    ctx->pc = 0x2cf7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2cf7f8: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CF7F8u;
    SET_GPR_U32(ctx, 31, 0x2CF800u);
    ctx->pc = 0x2CF7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF7F8u;
    // 0x2cf7fc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CF7F8u, 0x2CF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF800u;
label_2cf800:
    // 0x2cf800: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2cf800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2cf804: 0x8e654338  lw          $a1, 0x4338($s3)
    ctx->pc = 0x2cf804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17208)));
    // 0x2cf808: 0xae624340  sw          $v0, 0x4340($s3)
    ctx->pc = 0x2cf808u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 17216), GPR_U32(ctx, 2));
    // 0x2cf80c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cf80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf810: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cf810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf814: 0xc0b2ae8  jal         func_2CABA0
    ctx->pc = 0x2CF814u;
    SET_GPR_U32(ctx, 31, 0x2CF81Cu);
    ctx->pc = 0x2CF818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF814u;
    // 0x2cf818: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CABA0u, 0x2CF814u, 0x2CF81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF81Cu;
label_2cf81c:
    // 0x2cf81c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2cf81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2cf820:
    // 0x2cf820: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2cf820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2cf824: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2cf824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2cf828: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2cf828u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cf82c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2cf82cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cf830: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2cf830u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cf834: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2cf834u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cf838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cf838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf83c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF83Cu;
        // 0x2cf840: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF844u;
    // 0x2cf844: 0x0  nop
    ctx->pc = 0x2cf844u;
    // NOP
}
