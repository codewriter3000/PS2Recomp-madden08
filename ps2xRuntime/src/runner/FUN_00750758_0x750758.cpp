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

// Function: FUN_00750758
// Address: 0x750758 - 0x750858
void FUN_00750758_0x750758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00750758_0x750758");
#endif

    ctx->pc = 0x750758u;

    // 0x750758: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x750758u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x75075c: 0x240a8000  addiu       $t2, $zero, -0x8000
    ctx->pc = 0x75075cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x750760: 0x7c820010  sq          $v0, 0x10($a0)
    ctx->pc = 0x750760u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 2));
    // 0x750764: 0x240806c0  addiu       $t0, $zero, 0x6C0
    ctx->pc = 0x750764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1728));
    // 0x750768: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x750768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75076c: 0x24030790  addiu       $v1, $zero, 0x790
    ctx->pc = 0x75076cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1936));
    // 0x750770: 0xdc890010  ld          $t1, 0x10($a0)
    ctx->pc = 0x750770u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x750774: 0x1054023  subu        $t0, $t0, $a1
    ctx->pc = 0x750774u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x750778: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x750778u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x75077c: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x75077cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x750780: 0x12a4824  and         $t1, $t1, $t2
    ctx->pc = 0x750780u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 10));
    // 0x750784: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x750784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x750788: 0x6337c  dsll32      $a2, $a2, 13
    ctx->pc = 0x750788u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 13));
    // 0x75078c: 0x1224825  or          $t1, $t1, $v0
    ctx->pc = 0x75078cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x750790: 0xdc8a0018  ld          $t2, 0x18($a0)
    ctx->pc = 0x750790u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x750794: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x750794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x750798: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x750798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x75079c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x75079cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x7507a0: 0x1224824  and         $t1, $t1, $v0
    ctx->pc = 0x7507a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x7507a4: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x7507a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x7507a8: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x7507a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7507ac: 0x1264825  or          $t1, $t1, $a2
    ctx->pc = 0x7507acu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 6));
    // 0x7507b0: 0x1425024  and         $t2, $t2, $v0
    ctx->pc = 0x7507b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 2));
    // 0x7507b4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7507b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7507b8: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x7507b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7507bc: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7507bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7507c0: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7507c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7507c4: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x7507c4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x7507c8: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x7507c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x7507cc: 0x1224825  or          $t1, $t1, $v0
    ctx->pc = 0x7507ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x7507d0: 0x1465025  or          $t2, $t2, $a2
    ctx->pc = 0x7507d0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 6));
    // 0x7507d4: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x7507d4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x7507d8: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7507d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
    // 0x7507dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7507dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7507e0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x7507e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7507e4: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x7507e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x7507e8: 0x24e7ffdf  addiu       $a3, $a3, -0x21
    ctx->pc = 0x7507e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967263));
    // 0x7507ec: 0x240b0018  addiu       $t3, $zero, 0x18
    ctx->pc = 0x7507ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7507f0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7507f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7507f4: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x7507f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x7507f8: 0xfc880020  sd          $t0, 0x20($a0)
    ctx->pc = 0x7507f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 8));
    // 0x7507fc: 0x2442a2f0  addiu       $v0, $v0, -0x5D10
    ctx->pc = 0x7507fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943472));
    // 0x750800: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x750800u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x750804: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x750804u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x750808: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x750808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x75080c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x75080cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x750810: 0xfc8b0028  sd          $t3, 0x28($a0)
    ctx->pc = 0x750810u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 11));
    // 0x750814: 0x3c065000  lui         $a2, 0x5000
    ctx->pc = 0x750814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20480 << 16));
    // 0x750818: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x750818u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x75081c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x75081cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x750820: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x750820u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x750824: 0x24820040  addiu       $v0, $a0, 0x40
    ctx->pc = 0x750824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x750828: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x750828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x75082c: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x75082cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x750830: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x750830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x750834: 0xa0880033  sb          $t0, 0x33($a0)
    ctx->pc = 0x750834u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 51), (uint8_t)GPR_U32(ctx, 8));
    // 0x750838: 0x30637fff  andi        $v1, $v1, 0x7FFF
    ctx->pc = 0x750838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
    // 0x75083c: 0xac850034  sw          $a1, 0x34($a0)
    ctx->pc = 0x75083cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 5));
    // 0x750840: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x750840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x750844: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x750844u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x750848: 0x663025  or          $a2, $v1, $a2
    ctx->pc = 0x750848u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x75084c: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x75084cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x750850: 0x3e00008  jr          $ra
    ctx->pc = 0x750850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750850u;
        // 0x750854: 0xac86003c  sw          $a2, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750858u;
}
