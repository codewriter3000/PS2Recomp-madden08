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

// Function: sub_007FE6F8
// Address: 0x7fe6f8 - 0x7fe838
void sub_007FE6F8_0x7fe6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FE6F8_0x7fe6f8");
#endif

    switch (ctx->pc) {
        case 0x7fe730u: goto label_7fe730;
        case 0x7fe758u: goto label_7fe758;
        case 0x7fe7b0u: goto label_7fe7b0;
        default: break;
    }

    ctx->pc = 0x7fe6f8u;

    // 0x7fe6f8: 0x27bdefd0  addiu       $sp, $sp, -0x1030
    ctx->pc = 0x7fe6f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963152));
    // 0x7fe6fc: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x7fe6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x7fe700: 0x7fb01020  sq          $s0, 0x1020($sp)
    ctx->pc = 0x7fe700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4128), GPR_VEC(ctx, 16));
    // 0x7fe704: 0x7fb11010  sq          $s1, 0x1010($sp)
    ctx->pc = 0x7fe704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4112), GPR_VEC(ctx, 17));
    // 0x7fe708: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fe708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe70c: 0x7fb21000  sq          $s2, 0x1000($sp)
    ctx->pc = 0x7fe70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4096), GPR_VEC(ctx, 18));
    // 0x7fe710: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7fe710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe714: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7fe714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe718: 0xffbf0ff0  sd          $ra, 0xFF0($sp)
    ctx->pc = 0x7fe718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4080), GPR_U64(ctx, 31));
    // 0x7fe71c: 0xafa20fe0  sw          $v0, 0xFE0($sp)
    ctx->pc = 0x7fe71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4064), GPR_U32(ctx, 2));
    // 0x7fe720: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7fe720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe724: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fe724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe728: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7FE728u;
    SET_GPR_U32(ctx, 31, 0x7FE730u);
    ctx->pc = 0x7FE72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE728u;
    // 0x7fe72c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7FE728u, 0x7FE730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE730u;
label_7fe730:
    // 0x7fe730: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x7fe730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x7fe734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7fe734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7fe738: 0x54620039  bnel        $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x7FE738u;
    {
        const bool branch_taken_0x7fe738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fe738) {
            ctx->pc = 0x7FE73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FE738u;
            // 0x7fe73c: 0x7bb01020  lq          $s0, 0x1020($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FE820u;
            goto label_7fe820;
        }
    }
    ctx->pc = 0x7FE740u;
    // 0x7fe740: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x7fe740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7fe744: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fe744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe748: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7fe748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe74c: 0x27a70fe0  addiu       $a3, $sp, 0xFE0
    ctx->pc = 0x7fe74cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    // 0x7fe750: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x7FE750u;
    SET_GPR_U32(ctx, 31, 0x7FE758u);
    ctx->pc = 0x7FE754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE750u;
    // 0x7fe754: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x7FE750u, 0x7FE758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE758u;
label_7fe758:
    // 0x7fe758: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7fe758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7fe75c: 0x8fa20fe0  lw          $v0, 0xFE0($sp)
    ctx->pc = 0x7fe75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x7fe760: 0x2468d860  addiu       $t0, $v1, -0x27A0
    ctx->pc = 0x7fe760u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957152));
    // 0x7fe764: 0x8c66d860  lw          $a2, -0x27A0($v1)
    ctx->pc = 0x7fe764u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x95D860u));
    // 0x7fe768: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x7fe768u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x95D868u));
    // 0x7fe76c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7fe76cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7fe770: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x7fe770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x7fe774: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7fe774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7fe778: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x7fe778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7fe77c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fe77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fe780: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x7fe780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x7fe784: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7fe784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7fe788: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7fe788u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7fe78c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7fe78cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe790: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7fe790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7fe794: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7fe794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7fe798: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7fe798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe79c: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7FE79Cu;
    {
        const bool branch_taken_0x7fe79c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7FE7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE79Cu;
        // 0x7fe7a0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe79c) {
            ctx->pc = 0x7FE80Cu;
            goto label_7fe80c;
        }
    }
    ctx->pc = 0x7FE7A4u;
    // 0x7fe7a4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7fe7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7fe7a8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7fe7a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7fe7ac: 0x0  nop
    ctx->pc = 0x7fe7acu;
    // NOP
label_7fe7b0:
    // 0x7fe7b0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7fe7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7fe7b4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x7fe7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x7fe7b8: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x7fe7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7fe7bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7fe7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7fe7c0: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x7fe7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x7fe7c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7fe7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7fe7c8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fe7c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fe7cc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FE7CCu;
    {
        const bool branch_taken_0x7fe7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fe7cc) {
            ctx->pc = 0x7FE7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FE7CCu;
            // 0x7fe7d0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FE7E8u;
            goto label_7fe7e8;
        }
    }
    ctx->pc = 0x7FE7D4u;
    // 0x7fe7d4: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7fe7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7fe7d8: 0xacb10000  sw          $s1, 0x0($a1)
    ctx->pc = 0x7fe7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
    // 0x7fe7dc: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7fe7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7fe7e0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7fe7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7fe7e4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7fe7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7fe7e8:
    // 0x7fe7e8: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x7fe7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x7fe7ec: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x7fe7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7fe7f0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7fe7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7fe7f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7fe7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7fe7f8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7fe7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7fe7fc: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x7fe7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7fe800: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7fe800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7fe804: 0x1487ffea  bne         $a0, $a3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7FE804u;
    {
        const bool branch_taken_0x7fe804 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        ctx->pc = 0x7FE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE804u;
        // 0x7fe808: 0xad030008  sw          $v1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe804) {
            ctx->pc = 0x7FE7B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fe7b0;
        }
    }
    ctx->pc = 0x7FE80Cu;
label_7fe80c:
    // 0x7fe80c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fe80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fe810: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fe810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7fe814: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x7fe814u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x7fe818: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x7fe818u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x7fe81c: 0x7bb01020  lq          $s0, 0x1020($sp)
    ctx->pc = 0x7fe81cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4128)));
label_7fe820:
    // 0x7fe820: 0x7bb11010  lq          $s1, 0x1010($sp)
    ctx->pc = 0x7fe820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4112)));
    // 0x7fe824: 0x7bb21000  lq          $s2, 0x1000($sp)
    ctx->pc = 0x7fe824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x7fe828: 0xdfbf0ff0  ld          $ra, 0xFF0($sp)
    ctx->pc = 0x7fe828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x7fe82c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE82Cu;
        // 0x7fe830: 0x27bd1030  addiu       $sp, $sp, 0x1030 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE834u;
    // 0x7fe834: 0x0  nop
    ctx->pc = 0x7fe834u;
    // NOP
}
