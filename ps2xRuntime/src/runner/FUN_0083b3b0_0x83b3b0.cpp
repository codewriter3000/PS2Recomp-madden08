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

// Function: FUN_0083b3b0
// Address: 0x83b3b0 - 0x83b458
void FUN_0083b3b0_0x83b3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083b3b0_0x83b3b0");
#endif

    switch (ctx->pc) {
        case 0x83b434u: goto label_83b434;
        default: break;
    }

    ctx->pc = 0x83b3b0u;

    // 0x83b3b0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x83b3b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b3b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83b3b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83b3b8: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x83b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83b3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b3c0: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x83b3c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83b3c4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83b3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83b3c8: 0x244701f8  addiu       $a3, $v0, 0x1F8
    ctx->pc = 0x83b3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83b3cc: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x83b3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x83b3d0: 0x8ce301d4  lw          $v1, 0x1D4($a3)
    ctx->pc = 0x83b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9503CCu));
    // 0x83b3d4: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x83b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x83b3d8: 0x24a86498  addiu       $t0, $a1, 0x6498
    ctx->pc = 0x83b3d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 25752));
    // 0x83b3dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x83b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x83b3e0: 0x94630024  lhu         $v1, 0x24($v1)
    ctx->pc = 0x83b3e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x83b3e4: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x83b3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x83b3e8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x83b3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x83b3ec: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x83B3ECu;
    {
        const bool branch_taken_0x83b3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83b3ec) {
            ctx->pc = 0x83B3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B3ECu;
            // 0x83b3f0: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B418u;
            goto label_83b418;
        }
    }
    ctx->pc = 0x83B3F4u;
    // 0x83b3f4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x83b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x83b3f8: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x83b3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x83b3fc: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x83b3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x83b400: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x83b400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x83b404: 0x8c62f9a8  lw          $v0, -0x658($v1)
    ctx->pc = 0x83b404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294965672)));
    // 0x83b408: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x83b408u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83b40c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x83b40cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83b410: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x83B410u;
    {
        const bool branch_taken_0x83b410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B410u;
        // 0x83b414: 0x21102  srl         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b410) {
            ctx->pc = 0x83B44Cu;
            goto label_83b44c;
        }
    }
    ctx->pc = 0x83B418u;
label_83b418:
    // 0x83b418: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x83B418u;
    {
        const bool branch_taken_0x83b418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83b418) {
            ctx->pc = 0x83B41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B418u;
            // 0x83b41c: 0x90e3002c  lbu         $v1, 0x2C($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B43Cu;
            goto label_83b43c;
        }
    }
    ctx->pc = 0x83B420u;
    // 0x83b420: 0x90e2002b  lbu         $v0, 0x2B($a3)
    ctx->pc = 0x83b420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 43)));
    // 0x83b424: 0x90e4002c  lbu         $a0, 0x2C($a3)
    ctx->pc = 0x83b424u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x83b428: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x83b428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x83b42c: 0xc20edce  jal         func_83B738
    ctx->pc = 0x83B42Cu;
    SET_GPR_U32(ctx, 31, 0x83B434u);
    ctx->pc = 0x83B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B42Cu;
    // 0x83b430: 0xc42023  subu        $a0, $a2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B738u, 0x83B42Cu, 0x83B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B434u;
label_83b434:
    // 0x83b434: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83B434u;
    {
        const bool branch_taken_0x83b434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B434u;
        // 0x83b438: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b434) {
            ctx->pc = 0x83B450u;
            goto label_83b450;
        }
    }
    ctx->pc = 0x83B43Cu;
label_83b43c:
    // 0x83b43c: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x83b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x83b440: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x83b440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x83b444: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x83b444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x83b448: 0x8c62fb28  lw          $v0, -0x4D8($v1)
    ctx->pc = 0x83b448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966056)));
label_83b44c:
    // 0x83b44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83b450:
    // 0x83b450: 0x3e00008  jr          $ra
    ctx->pc = 0x83B450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B450u;
        // 0x83b454: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B458u;
}
