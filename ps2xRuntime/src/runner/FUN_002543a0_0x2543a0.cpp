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

// Function: FUN_002543a0
// Address: 0x2543a0 - 0x254468
void FUN_002543a0_0x2543a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002543a0_0x2543a0");
#endif

    switch (ctx->pc) {
        case 0x2543c4u: goto label_2543c4;
        case 0x2543f4u: goto label_2543f4;
        case 0x25443cu: goto label_25443c;
        default: break;
    }

    ctx->pc = 0x2543a0u;

    // 0x2543a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2543a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2543a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2543a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2543a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2543a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2543ac: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2543acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2543b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2543b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2543b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2543b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2543b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2543b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2543bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2543BCu;
    SET_GPR_U32(ctx, 31, 0x2543C4u);
    ctx->pc = 0x2543C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2543BCu;
    // 0x2543c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2543BCu, 0x2543C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2543C4u;
label_2543c4:
    // 0x2543c4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2543c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2543c8: 0x8f82e6c8  lw          $v0, -0x1938($gp)
    ctx->pc = 0x2543c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x2543cc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2543ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2543d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2543d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2543d4: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x2543d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2543d8: 0x94430014  lhu         $v1, 0x14($v0)
    ctx->pc = 0x2543d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2543dc: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x2543dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2543e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2543e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2543e4: 0x24a53e48  addiu       $a1, $a1, 0x3E48
    ctx->pc = 0x2543e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15944));
    // 0x2543e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2543e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2543ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2543ECu;
    SET_GPR_U32(ctx, 31, 0x2543F4u);
    ctx->pc = 0x2543F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2543ECu;
    // 0x2543f0: 0xa4430004  sh          $v1, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2543ECu, 0x2543F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2543F4u;
label_2543f4:
    // 0x2543f4: 0x8f85e6c8  lw          $a1, -0x1938($gp)
    ctx->pc = 0x2543f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x2543f8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2543f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2543fc: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x2543fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x254400: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x254400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x254404: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x254404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x254408: 0x24630c60  addiu       $v1, $v1, 0xC60
    ctx->pc = 0x254408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3168));
    // 0x25440c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x25440cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254410: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x254410u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x254414: 0x8f82e6cc  lw          $v0, -0x1934($gp)
    ctx->pc = 0x254414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960844)));
    // 0x254418: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x254418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x25441c: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x25441cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x254420: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x254420u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254424: 0x912004  sllv        $a0, $s1, $a0
    ctx->pc = 0x254424u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 4) & 0x1F));
    // 0x254428: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x254428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x25442c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x25442cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x254430: 0xaf82e6cc  sw          $v0, -0x1934($gp)
    ctx->pc = 0x254430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960844), GPR_U32(ctx, 2));
    // 0x254434: 0xc094f52  jal         func_253D48
    ctx->pc = 0x254434u;
    SET_GPR_U32(ctx, 31, 0x25443Cu);
    ctx->pc = 0x254438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254434u;
    // 0x254438: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253D48u, 0x254434u, 0x25443Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25443Cu;
label_25443c:
    // 0x25443c: 0x8f82e6d8  lw          $v0, -0x1928($gp)
    ctx->pc = 0x25443cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960856)));
    // 0x254440: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x254440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254444: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x254444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x254448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x254448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25444c: 0x2c43000a  sltiu       $v1, $v0, 0xA
    ctx->pc = 0x25444cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x254450: 0xaf82e6d8  sw          $v0, -0x1928($gp)
    ctx->pc = 0x254450u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960856), GPR_U32(ctx, 2));
    // 0x254454: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x254454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254458: 0x223100a  movz        $v0, $s1, $v1
    ctx->pc = 0x254458u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x25445c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25445cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254460: 0x3e00008  jr          $ra
    ctx->pc = 0x254460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254460u;
        // 0x254464: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254468u;
}
