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

// Function: sub_00225BF0
// Address: 0x225bf0 - 0x225e60
void sub_00225BF0_0x225bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225BF0_0x225bf0");
#endif

    switch (ctx->pc) {
        case 0x225c60u: goto label_225c60;
        case 0x225c9cu: goto label_225c9c;
        case 0x225cc8u: goto label_225cc8;
        case 0x225cfcu: goto label_225cfc;
        case 0x225d4cu: goto label_225d4c;
        case 0x225d5cu: goto label_225d5c;
        case 0x225d78u: goto label_225d78;
        case 0x225dc4u: goto label_225dc4;
        case 0x225de0u: goto label_225de0;
        default: break;
    }

    ctx->pc = 0x225bf0u;

    // 0x225bf0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x225bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x225bf4: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225bf8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x225bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x225bfc: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x225bfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x225c00: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x225c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x225c04: 0x27aa0014  addiu       $t2, $sp, 0x14
    ctx->pc = 0x225c04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x225c08: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x225c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x225c0c: 0x27ab0018  addiu       $t3, $sp, 0x18
    ctx->pc = 0x225c0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x225c10: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x225c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x225c14: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x225c14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c18: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x225c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x225c1c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x225c1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c20: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x225c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x225c24: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x225c24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c28: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x225c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x225c2c: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x225c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x225c30: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x225c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x225c34: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x225c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x225c38: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x225c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x225c3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x225c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x225c44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x225c44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c48: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x225c48u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x225c4c: 0x8c440280  lw          $a0, 0x280($v0)
    ctx->pc = 0x225c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
    // 0x225c50: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x225c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x225c54: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x225c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x225c58: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x225C58u;
    SET_GPR_U32(ctx, 31, 0x225C60u);
    ctx->pc = 0x225C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225C58u;
    // 0x225c5c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x225C58u, 0x225C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225C60u;
label_225c60:
    // 0x225c60: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x225C60u;
    {
        const bool branch_taken_0x225c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C60u;
        // 0x225c64: 0x8f82d998  lw          $v0, -0x2668($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225c60) {
            ctx->pc = 0x225DD0u;
            goto label_225dd0;
        }
    }
    ctx->pc = 0x225C68u;
    // 0x225c68: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x225c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x225c6c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225c70: 0x8f83d998  lw          $v1, -0x2668($gp)
    ctx->pc = 0x225c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225c74: 0x24a54730  addiu       $a1, $a1, 0x4730
    ctx->pc = 0x225c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18224));
    // 0x225c78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x225c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x225c7c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x225c7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c80: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x225c80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225c84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c88: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x225c88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x225c8c: 0x8c660280  lw          $a2, 0x280($v1)
    ctx->pc = 0x225c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 640)));
    // 0x225c90: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x225c90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225C94u;
    SET_GPR_U32(ctx, 31, 0x225C9Cu);
    ctx->pc = 0x225C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225C94u;
    // 0x225c98: 0x100582d  daddu       $t3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225C94u, 0x225C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225C9Cu;
label_225c9c:
    // 0x225c9c: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x225C9Cu;
    {
        const bool branch_taken_0x225c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C9Cu;
        // 0x225ca0: 0x8f82d998  lw          $v0, -0x2668($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225c9c) {
            ctx->pc = 0x225DD0u;
            goto label_225dd0;
        }
    }
    ctx->pc = 0x225CA4u;
    // 0x225ca4: 0x8f83d998  lw          $v1, -0x2668($gp)
    ctx->pc = 0x225ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225ca8: 0x8c62028c  lw          $v0, 0x28C($v1)
    ctx->pc = 0x225ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x225cac: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x225cacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x225cb0: 0x6200046  bltz        $s1, . + 4 + (0x46 << 2)
    ctx->pc = 0x225CB0u;
    {
        const bool branch_taken_0x225cb0 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x225CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CB0u;
        // 0x225cb4: 0x2414000a  addiu       $s4, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225cb0) {
            ctx->pc = 0x225DCCu;
            goto label_225dcc;
        }
    }
    ctx->pc = 0x225CB8u;
    // 0x225cb8: 0x2413012c  addiu       $s3, $zero, 0x12C
    ctx->pc = 0x225cb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x225cbc: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x225cbcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x225cc0: 0x8f86d998  lw          $a2, -0x2668($gp)
    ctx->pc = 0x225cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225cc4: 0x0  nop
    ctx->pc = 0x225cc4u;
    // NOP
label_225cc8:
    // 0x225cc8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x225cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x225ccc: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x225cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x225cd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225cd4: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x225cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x225cd8: 0xac650180  sw          $a1, 0x180($v1)
    ctx->pc = 0x225cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 384), GPR_U32(ctx, 5));
    // 0x225cdc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x225cdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ce0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x225ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ce4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x225ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x225ce8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x225ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x225cec: 0xace20200  sw          $v0, 0x200($a3)
    ctx->pc = 0x225cecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 512), GPR_U32(ctx, 2));
    // 0x225cf0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225cf4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x225CF4u;
    SET_GPR_U32(ctx, 31, 0x225CFCu);
    ctx->pc = 0x225CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225CF4u;
    // 0x225cf8: 0xacc30100  sw          $v1, 0x100($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 256), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x225CF4u, 0x225CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225CFCu;
label_225cfc:
    // 0x225cfc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x225cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x225d00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x225d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x225d04: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x225d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x225d08: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x225D08u;
    {
        const bool branch_taken_0x225d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x225D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D08u;
        // 0x225d0c: 0x2e020008  sltiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225d08) {
            ctx->pc = 0x225D1Cu;
            goto label_225d1c;
        }
    }
    ctx->pc = 0x225D10u;
    // 0x225d10: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x225d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x225d14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x225D14u;
    {
        const bool branch_taken_0x225d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225D14u;
        // 0x225d18: 0x202180b  movn        $v1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225d14) {
            ctx->pc = 0x225D20u;
            goto label_225d20;
        }
    }
    ctx->pc = 0x225D1Cu;
label_225d1c:
    // 0x225d1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_225d20:
    // 0x225d20: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225d24: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x225d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x225d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x225d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d30: 0x8c440280  lw          $a0, 0x280($v0)
    ctx->pc = 0x225d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
    // 0x225d34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x225d34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225d38: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x225d38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d3c: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x225d3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d40: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x225d40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d44: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x225D44u;
    SET_GPR_U32(ctx, 31, 0x225D4Cu);
    ctx->pc = 0x225D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225D44u;
    // 0x225d48: 0x24051fff  addiu       $a1, $zero, 0x1FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x225D44u, 0x225D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225D4Cu;
label_225d4c:
    // 0x225d4c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x225d4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x225d50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d54: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x225D54u;
    SET_GPR_U32(ctx, 31, 0x225D5Cu);
    ctx->pc = 0x225D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225D54u;
    // 0x225d58: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x225D54u, 0x225D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225D5Cu;
label_225d5c:
    // 0x225d5c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225d60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d64: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x225d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x225d68: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x225d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x225d6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x225d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x225d70: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x225D70u;
    SET_GPR_U32(ctx, 31, 0x225D78u);
    ctx->pc = 0x225D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225D70u;
    // 0x225d74: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x225D70u, 0x225D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225D78u;
label_225d78:
    // 0x225d78: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x225d78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x225d7c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x225d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x225d80: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x225d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225d84: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x225d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x225d88: 0x2403012b  addiu       $v1, $zero, 0x12B
    ctx->pc = 0x225d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
    // 0x225d8c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x225d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225d90: 0x66182b  sltu        $v1, $v1, $a2
    ctx->pc = 0x225d90u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x225d94: 0x8f8ad998  lw          $t2, -0x2668($gp)
    ctx->pc = 0x225d94u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225d98: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x225d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x225d9c: 0x263300a  movz        $a2, $s3, $v1
    ctx->pc = 0x225d9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 19));
    // 0x225da0: 0xa4282b  sltu        $a1, $a1, $a0
    ctx->pc = 0x225da0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x225da4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x225da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x225da8: 0x85380b  movn        $a3, $a0, $a1
    ctx->pc = 0x225da8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x225dac: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x225dacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x225db0: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x225db0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x225db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225db8: 0x264547b0  addiu       $a1, $s2, 0x47B0
    ctx->pc = 0x225db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 18352));
    // 0x225dbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225DBCu;
    SET_GPR_U32(ctx, 31, 0x225DC4u);
    ctx->pc = 0x225DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225DBCu;
    // 0x225dc0: 0x8d490280  lw          $t1, 0x280($t2) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 640)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225DBCu, 0x225DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225DC4u;
label_225dc4:
    // 0x225dc4: 0x621ffc0  bgez        $s1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x225DC4u;
    {
        const bool branch_taken_0x225dc4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x225DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225DC4u;
        // 0x225dc8: 0x8f86d998  lw          $a2, -0x2668($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225dc4) {
            ctx->pc = 0x225CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_225cc8;
        }
    }
    ctx->pc = 0x225DCCu;
label_225dcc:
    // 0x225dcc: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
label_225dd0:
    // 0x225dd0: 0x26a54800  addiu       $a1, $s5, 0x4800
    ctx->pc = 0x225dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 18432));
    // 0x225dd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225dd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225DD8u;
    SET_GPR_U32(ctx, 31, 0x225DE0u);
    ctx->pc = 0x225DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225DD8u;
    // 0x225ddc: 0x8c460280  lw          $a2, 0x280($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 640)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225DD8u, 0x225DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225DE0u;
label_225de0:
    // 0x225de0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x225de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x225de4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x225de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x225de8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x225de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x225dec: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x225decu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x225df0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x225df0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x225df4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x225df4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225df8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x225df8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225dfc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x225dfcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225e00: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x225e00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225e04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x225e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225e08: 0x3e00008  jr          $ra
    ctx->pc = 0x225E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E08u;
        // 0x225e0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225E10u;
    // 0x225e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x225e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x225e14: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x225e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x225e18: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x225e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x225e1c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x225e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x225e20: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x225e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x225e24: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x225e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x225e28: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x225e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x225e2c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x225e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x225e30: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x225e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x225e34: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x225e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225e38: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x225e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225e3c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x225e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x225e40: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x225E40u;
    {
        const bool branch_taken_0x225e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225e40) {
            ctx->pc = 0x225E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225E40u;
            // 0x225e44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225E54u;
            goto label_225e54;
        }
    }
    ctx->pc = 0x225E48u;
    // 0x225e48: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x225e48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x225e4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x225e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225e50: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x225e50u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_225e54:
    // 0x225e54: 0x3e00008  jr          $ra
    ctx->pc = 0x225E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225E54u;
        // 0x225e58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225E5Cu;
    // 0x225e5c: 0x0  nop
    ctx->pc = 0x225e5cu;
    // NOP
}
