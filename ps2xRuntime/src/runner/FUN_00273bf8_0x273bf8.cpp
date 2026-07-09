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

// Function: FUN_00273bf8
// Address: 0x273bf8 - 0x273e90
void FUN_00273bf8_0x273bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00273bf8_0x273bf8");
#endif

    switch (ctx->pc) {
        case 0x273c3cu: goto label_273c3c;
        case 0x273c70u: goto label_273c70;
        case 0x273c9cu: goto label_273c9c;
        case 0x273cc4u: goto label_273cc4;
        case 0x273cdcu: goto label_273cdc;
        case 0x273cf8u: goto label_273cf8;
        case 0x273d14u: goto label_273d14;
        case 0x273d28u: goto label_273d28;
        case 0x273d4cu: goto label_273d4c;
        case 0x273d64u: goto label_273d64;
        case 0x273d88u: goto label_273d88;
        case 0x273d94u: goto label_273d94;
        case 0x273db4u: goto label_273db4;
        case 0x273e5cu: goto label_273e5c;
        default: break;
    }

    ctx->pc = 0x273bf8u;

    // 0x273bf8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x273bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x273bfc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x273bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x273c00: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x273c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x273c04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x273c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273c08: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x273c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x273c0c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x273c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273c10: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x273c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x273c14: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x273c14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273c18: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x273c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x273c1c: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x273c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x273c20: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x273c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x273c24: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x273c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x273c28: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x273c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x273c2c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x273c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x273c30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x273c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x273c34: 0xc09cdba  jal         func_2736E8
    ctx->pc = 0x273C34u;
    SET_GPR_U32(ctx, 31, 0x273C3Cu);
    ctx->pc = 0x273C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273C34u;
    // 0x273c38: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2736E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2736E8u, 0x273C34u, 0x273C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273C3Cu;
label_273c3c:
    // 0x273c3c: 0x8f83f064  lw          $v1, -0xF9C($gp)
    ctx->pc = 0x273c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273c40: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x273c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x273c44: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x273C44u;
    {
        const bool branch_taken_0x273c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x273C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273C44u;
        // 0x273c48: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273c44) {
            ctx->pc = 0x273CC8u;
            goto label_273cc8;
        }
    }
    ctx->pc = 0x273C4Cu;
    // 0x273c4c: 0x8f82f068  lw          $v0, -0xF98($gp)
    ctx->pc = 0x273c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273c50: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x273c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273c54: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x273c54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x273c58: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x273C58u;
    {
        const bool branch_taken_0x273c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x273C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273C58u;
        // 0x273c5c: 0x8f82f06c  lw          $v0, -0xF94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273c58) {
            ctx->pc = 0x273C78u;
            goto label_273c78;
        }
    }
    ctx->pc = 0x273C60u;
    // 0x273c60: 0x9784f064  lhu         $a0, -0xF9C($gp)
    ctx->pc = 0x273c60u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273c64: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x273c64u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x273c68: 0xc194668  jal         func_6519A0
    ctx->pc = 0x273C68u;
    SET_GPR_U32(ctx, 31, 0x273C70u);
    ctx->pc = 0x273C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273C68u;
    // 0x273c6c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x273C68u, 0x273C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273C70u;
label_273c70:
    // 0x273c70: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x273C70u;
    {
        const bool branch_taken_0x273c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273C70u;
        // 0x273c74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273c70) {
            ctx->pc = 0x273CC8u;
            goto label_273cc8;
        }
    }
    ctx->pc = 0x273C78u;
label_273c78:
    // 0x273c78: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x273c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273c7c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x273c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x273c80: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x273C80u;
    {
        const bool branch_taken_0x273c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x273C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273C80u;
        // 0x273c84: 0x9782f068  lhu         $v0, -0xF98($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273c80) {
            ctx->pc = 0x273CA4u;
            goto label_273ca4;
        }
    }
    ctx->pc = 0x273C88u;
    // 0x273c88: 0x9784f064  lhu         $a0, -0xF9C($gp)
    ctx->pc = 0x273c88u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273c8c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x273c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x273c90: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x273c90u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273c94: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x273C94u;
    SET_GPR_U32(ctx, 31, 0x273C9Cu);
    ctx->pc = 0x273C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273C94u;
    // 0x273c98: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x273C94u, 0x273C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273C9Cu;
label_273c9c:
    // 0x273c9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x273C9Cu;
    {
        const bool branch_taken_0x273c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273C9Cu;
        // 0x273ca0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273c9c) {
            ctx->pc = 0x273CC8u;
            goto label_273cc8;
        }
    }
    ctx->pc = 0x273CA4u;
label_273ca4:
    // 0x273ca4: 0x9784f064  lhu         $a0, -0xF9C($gp)
    ctx->pc = 0x273ca4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x273ca8: 0x9783f068  lhu         $v1, -0xF98($gp)
    ctx->pc = 0x273ca8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273cac: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x273cacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x273cb0: 0x9782f06c  lhu         $v0, -0xF94($gp)
    ctx->pc = 0x273cb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294963308)));
    // 0x273cb4: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x273cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x273cb8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x273cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273cbc: 0xc194700  jal         func_651C00
    ctx->pc = 0x273CBCu;
    SET_GPR_U32(ctx, 31, 0x273CC4u);
    ctx->pc = 0x273CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273CBCu;
    // 0x273cc0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x273CBCu, 0x273CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273CC4u;
label_273cc4:
    // 0x273cc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x273cc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_273cc8:
    // 0x273cc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x273cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273ccc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x273cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273cd0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x273cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273cd4: 0xc09cce2  jal         func_273388
    ctx->pc = 0x273CD4u;
    SET_GPR_U32(ctx, 31, 0x273CDCu);
    ctx->pc = 0x273CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273CD4u;
    // 0x273cd8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273388u, 0x273CD4u, 0x273CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273CDCu;
label_273cdc:
    // 0x273cdc: 0x8f84f078  lw          $a0, -0xF88($gp)
    ctx->pc = 0x273cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963320)));
    // 0x273ce0: 0x1880005e  blez        $a0, . + 4 + (0x5E << 2)
    ctx->pc = 0x273CE0u;
    {
        const bool branch_taken_0x273ce0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x273CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273CE0u;
        // 0x273ce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ce0) {
            ctx->pc = 0x273E5Cu;
            goto label_273e5c;
        }
    }
    ctx->pc = 0x273CE8u;
    // 0x273ce8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x273ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x273cec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x273cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273cf0: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x273CF0u;
    SET_GPR_U32(ctx, 31, 0x273CF8u);
    ctx->pc = 0x273CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273CF0u;
    // 0x273cf4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x273CF0u, 0x273CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273CF8u;
label_273cf8:
    // 0x273cf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x273cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x273cfc: 0xaf82f060  sw          $v0, -0xFA0($gp)
    ctx->pc = 0x273cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963296), GPR_U32(ctx, 2));
    // 0x273d00: 0xa383f07c  sb          $v1, -0xF84($gp)
    ctx->pc = 0x273d00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294963324), (uint8_t)GPR_U32(ctx, 3));
    // 0x273d04: 0x240400d8  addiu       $a0, $zero, 0xD8
    ctx->pc = 0x273d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x273d08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x273d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d0c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x273D0Cu;
    SET_GPR_U32(ctx, 31, 0x273D14u);
    ctx->pc = 0x273D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D0Cu;
    // 0x273d10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x273D0Cu, 0x273D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D14u;
label_273d14:
    // 0x273d14: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x273d14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d18: 0x8f82f078  lw          $v0, -0xF88($gp)
    ctx->pc = 0x273d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963320)));
    // 0x273d1c: 0x1840004d  blez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x273D1Cu;
    {
        const bool branch_taken_0x273d1c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x273D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273D1Cu;
        // 0x273d20: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273d1c) {
            ctx->pc = 0x273E54u;
            goto label_273e54;
        }
    }
    ctx->pc = 0x273D24u;
    // 0x273d24: 0x0  nop
    ctx->pc = 0x273d24u;
    // NOP
label_273d28:
    // 0x273d28: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x273d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x273d2c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x273d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x273d30: 0x24c65600  addiu       $a2, $a2, 0x5600
    ctx->pc = 0x273d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22016));
    // 0x273d34: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x273d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x273d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d3c: 0x2445ef78  addiu       $a1, $v0, -0x1088
    ctx->pc = 0x273d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963064));
    // 0x273d40: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x273d40u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x885604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885604u, _value); } while (0);
    // 0x273d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x273D44u;
    SET_GPR_U32(ctx, 31, 0x273D4Cu);
    ctx->pc = 0x273D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D44u;
    // 0x273d48: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x273D44u, 0x273D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D4Cu;
label_273d4c:
    // 0x273d4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x273d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d50: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x273d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x273d54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x273d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x273d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d5c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x273D5Cu;
    SET_GPR_U32(ctx, 31, 0x273D64u);
    ctx->pc = 0x273D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D5Cu;
    // 0x273d60: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x273D5Cu, 0x273D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D64u;
label_273d64:
    // 0x273d64: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x273d64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x273d68: 0x8f84f060  lw          $a0, -0xFA0($gp)
    ctx->pc = 0x273d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
    // 0x273d6c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x273d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x273d70: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x273d70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d74: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x273d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273d7c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x273d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x273d80: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x273d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d84: 0x0  nop
    ctx->pc = 0x273d84u;
    // NOP
label_273d88:
    // 0x273d88: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x273d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x273d8c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x273D8Cu;
    SET_GPR_U32(ctx, 31, 0x273D94u);
    ctx->pc = 0x273D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D8Cu;
    // 0x273d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x273D8Cu, 0x273D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D94u;
label_273d94:
    // 0x273d94: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x273d94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d98: 0x54e00003  bnel        $a3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x273D98u;
    {
        const bool branch_taken_0x273d98 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x273d98) {
            ctx->pc = 0x273D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273D98u;
            // 0x273d9c: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273DA8u;
            goto label_273da8;
        }
    }
    ctx->pc = 0x273DA0u;
    // 0x273da0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x273DA0u;
    {
        const bool branch_taken_0x273da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273DA0u;
        // 0x273da4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273da0) {
            ctx->pc = 0x273DACu;
            goto label_273dac;
        }
    }
    ctx->pc = 0x273DA8u;
label_273da8:
    // 0x273da8: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x273da8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_273dac:
    // 0x273dac: 0xc09cfae  jal         func_273EB8
    ctx->pc = 0x273DACu;
    SET_GPR_U32(ctx, 31, 0x273DB4u);
    ctx->pc = 0x273DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273DACu;
    // 0x273db0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x273EB8u, 0x273DACu, 0x273DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273DB4u;
label_273db4:
    // 0x273db4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x273DB4u;
    {
        const bool branch_taken_0x273db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x273db4) {
            ctx->pc = 0x273DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273DB4u;
            // 0x273db8: 0x8f82f060  lw          $v0, -0xFA0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273DD0u;
            goto label_273dd0;
        }
    }
    ctx->pc = 0x273DBCu;
    // 0x273dbc: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x273DBCu;
    {
        const bool branch_taken_0x273dbc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x273DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273DBCu;
        // 0x273dc0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273dbc) {
            ctx->pc = 0x273E04u;
            goto label_273e04;
        }
    }
    ctx->pc = 0x273DC4u;
    // 0x273dc4: 0xa0fe0000  sb          $fp, 0x0($a3)
    ctx->pc = 0x273dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 30));
    // 0x273dc8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x273DC8u;
    {
        const bool branch_taken_0x273dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273DC8u;
        // 0x273dcc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273dc8) {
            ctx->pc = 0x273DFCu;
            goto label_273dfc;
        }
    }
    ctx->pc = 0x273DD0u;
label_273dd0:
    // 0x273dd0: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x273dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x273dd4: 0x2343023  subu        $a2, $s1, $s4
    ctx->pc = 0x273dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x273dd8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x273dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273ddc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x273ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x273de0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x273de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x273de4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x273de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x273de8: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x273de8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x273dec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x273decu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273df0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x273df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x273df4: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x273df4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x273df8: 0xa2de0000  sb          $fp, 0x0($s6)
    ctx->pc = 0x273df8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 30));
label_273dfc:
    // 0x273dfc: 0x16a0ffe2  bnez        $s5, . + 4 + (-0x1E << 2)
    ctx->pc = 0x273DFCu;
    {
        const bool branch_taken_0x273dfc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x273E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273DFCu;
        // 0x273e00: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273dfc) {
            ctx->pc = 0x273D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_273d88;
        }
    }
    ctx->pc = 0x273E04u;
label_273e04:
    // 0x273e04: 0x8f82f060  lw          $v0, -0xFA0($gp)
    ctx->pc = 0x273e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
    // 0x273e08: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x273e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x273e0c: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x273e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x273e10: 0x2343023  subu        $a2, $s1, $s4
    ctx->pc = 0x273e10u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x273e14: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x273e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x273e18: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x273e18u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x273e1c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x273e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x273e20: 0x32f0ffff  andi        $s0, $s7, 0xFFFF
    ctx->pc = 0x273e20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x273e24: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x273e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273e28: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x273e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x273e2c: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x273e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x273e30: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x273e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x273e34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x273e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x273e38: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x273e38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x273e3c: 0x8f82f060  lw          $v0, -0xFA0($gp)
    ctx->pc = 0x273e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963296)));
    // 0x273e40: 0x8f83f078  lw          $v1, -0xF88($gp)
    ctx->pc = 0x273e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963320)));
    // 0x273e44: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x273e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x273e48: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x273e48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x273e4c: 0x1460ffb6  bnez        $v1, . + 4 + (-0x4A << 2)
    ctx->pc = 0x273E4Cu;
    {
        const bool branch_taken_0x273e4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x273E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273E4Cu;
        // 0x273e50: 0xa4520000  sh          $s2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273e4c) {
            ctx->pc = 0x273D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_273d28;
        }
    }
    ctx->pc = 0x273E54u;
label_273e54:
    // 0x273e54: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x273E54u;
    SET_GPR_U32(ctx, 31, 0x273E5Cu);
    ctx->pc = 0x273E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273E54u;
    // 0x273e58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x273E54u, 0x273E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273E5Cu;
label_273e5c:
    // 0x273e5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x273e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273e60: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x273e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x273e64: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x273e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x273e68: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x273e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x273e6c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x273e6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x273e70: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x273e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x273e74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x273e74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x273e78: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x273e78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x273e7c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x273e7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x273e80: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x273e80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273e84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x273e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273e88: 0x3e00008  jr          $ra
    ctx->pc = 0x273E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273E88u;
        // 0x273e8c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273E90u;
}
