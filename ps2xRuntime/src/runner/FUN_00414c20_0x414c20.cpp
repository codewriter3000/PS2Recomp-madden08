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

// Function: FUN_00414c20
// Address: 0x414c20 - 0x414d48
void FUN_00414c20_0x414c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414c20_0x414c20");
#endif

    switch (ctx->pc) {
        case 0x414c64u: goto label_414c64;
        case 0x414c7cu: goto label_414c7c;
        case 0x414c90u: goto label_414c90;
        case 0x414ca8u: goto label_414ca8;
        case 0x414cb8u: goto label_414cb8;
        case 0x414d28u: goto label_414d28;
        default: break;
    }

    ctx->pc = 0x414c20u;

    // 0x414c20: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414c24: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414c24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x414c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x414c2c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414c30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x414c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x414c34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x414c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x414c38: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414c3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414c40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414c44: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414c44u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414c4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x414c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414c50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414c54: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414c54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414c58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414c5c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414C5Cu;
    SET_GPR_U32(ctx, 31, 0x414C64u);
    ctx->pc = 0x414C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414C5Cu;
    // 0x414c60: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414C5Cu, 0x414C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C64u;
label_414c64:
    // 0x414c64: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x414c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x414c68: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414c68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414c6c: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x414C6Cu;
    {
        const bool branch_taken_0x414c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C6Cu;
        // 0x414c70: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414c6c) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414C74u;
    // 0x414c74: 0xc187750  jal         func_61DD40
    ctx->pc = 0x414C74u;
    SET_GPR_U32(ctx, 31, 0x414C7Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x414C74u, 0x414C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C7Cu;
label_414c7c:
    // 0x414c7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x414c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x414c80: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x414C80u;
    {
        const bool branch_taken_0x414c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x414C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C80u;
        // 0x414c84: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414c80) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414C88u;
    // 0x414c88: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414C88u;
    SET_GPR_U32(ctx, 31, 0x414C90u);
    ctx->pc = 0x414C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414C88u;
    // 0x414c8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414C88u, 0x414C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C90u;
label_414c90:
    // 0x414c90: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x414c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x414c94: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414c94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414c98: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x414C98u;
    {
        const bool branch_taken_0x414c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C98u;
        // 0x414c9c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414c98) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414CA0u;
    // 0x414ca0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414CA0u;
    SET_GPR_U32(ctx, 31, 0x414CA8u);
    ctx->pc = 0x414CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414CA0u;
    // 0x414ca4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414CA0u, 0x414CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414CA8u;
label_414ca8:
    // 0x414ca8: 0x1450001d  bne         $v0, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x414CA8u;
    {
        const bool branch_taken_0x414ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x414ca8) {
            ctx->pc = 0x414D20u;
            goto label_414d20;
        }
    }
    ctx->pc = 0x414CB0u;
    // 0x414cb0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x414CB0u;
    SET_GPR_U32(ctx, 31, 0x414CB8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x414CB0u, 0x414CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414CB8u;
label_414cb8:
    // 0x414cb8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x414cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x414cbc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414cc0: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414cc4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x414cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x414cc8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x414cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x414ccc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x414cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x414cd0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x414cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x414cd4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x414cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x414cd8: 0x24847990  addiu       $a0, $a0, 0x7990
    ctx->pc = 0x414cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31120));
    // 0x414cdc: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x414cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x414ce0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x414ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x414ce4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x414ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414ce8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x414ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x414cec: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414cecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414cf0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x414cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x414cf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x414cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x414cf8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x414cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x414cfc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x414cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x414d00: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x414d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x414d04: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x414d04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x414d08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x414d08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x414d0c: 0x0  nop
    ctx->pc = 0x414d0cu;
    // NOP
    // 0x414d10: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x414D10u;
    {
        const bool branch_taken_0x414d10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x414D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414D10u;
        // 0x414d14: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414d10) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414D18u;
    // 0x414d18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x414D18u;
    {
        const bool branch_taken_0x414d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x414D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414D18u;
        // 0x414d1c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414d18) {
            ctx->pc = 0x414D34u;
            goto label_414d34;
        }
    }
    ctx->pc = 0x414D20u;
label_414d20:
    // 0x414d20: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x414D20u;
    SET_GPR_U32(ctx, 31, 0x414D28u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x414D20u, 0x414D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414D28u;
label_414d28:
    // 0x414d28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x414d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x414d2c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x414d2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414d30: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x414d30u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_414d34:
    // 0x414d34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x414d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x414d38: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x414d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414d3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x414d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414d40: 0x3e00008  jr          $ra
    ctx->pc = 0x414D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414D40u;
        // 0x414d44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414D48u;
}
