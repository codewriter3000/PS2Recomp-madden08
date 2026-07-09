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

// Function: FUN_005d9c90
// Address: 0x5d9c90 - 0x5d9f50
void FUN_005d9c90_0x5d9c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9c90_0x5d9c90");
#endif

    switch (ctx->pc) {
        case 0x5d9cccu: goto label_5d9ccc;
        case 0x5d9ce0u: goto label_5d9ce0;
        case 0x5d9ce8u: goto label_5d9ce8;
        case 0x5d9d30u: goto label_5d9d30;
        case 0x5d9d38u: goto label_5d9d38;
        case 0x5d9d48u: goto label_5d9d48;
        case 0x5d9d60u: goto label_5d9d60;
        case 0x5d9d74u: goto label_5d9d74;
        case 0x5d9d84u: goto label_5d9d84;
        case 0x5d9d94u: goto label_5d9d94;
        case 0x5d9e1cu: goto label_5d9e1c;
        case 0x5d9e34u: goto label_5d9e34;
        case 0x5d9e48u: goto label_5d9e48;
        case 0x5d9e58u: goto label_5d9e58;
        case 0x5d9ed8u: goto label_5d9ed8;
        default: break;
    }

    ctx->pc = 0x5d9c90u;

    // 0x5d9c90: 0x27bdfb50  addiu       $sp, $sp, -0x4B0
    ctx->pc = 0x5d9c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966096));
    // 0x5d9c94: 0x7fb50440  sq          $s5, 0x440($sp)
    ctx->pc = 0x5d9c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 21));
    // 0x5d9c98: 0x7fb60430  sq          $s6, 0x430($sp)
    ctx->pc = 0x5d9c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 22));
    // 0x5d9c9c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5d9c9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9ca0: 0x7fb70420  sq          $s7, 0x420($sp)
    ctx->pc = 0x5d9ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 23));
    // 0x5d9ca4: 0x7fb00490  sq          $s0, 0x490($sp)
    ctx->pc = 0x5d9ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 16));
    // 0x5d9ca8: 0x24177fff  addiu       $s7, $zero, 0x7FFF
    ctx->pc = 0x5d9ca8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5d9cac: 0x7fb10480  sq          $s1, 0x480($sp)
    ctx->pc = 0x5d9cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 17));
    // 0x5d9cb0: 0x7fb20470  sq          $s2, 0x470($sp)
    ctx->pc = 0x5d9cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 18));
    // 0x5d9cb4: 0x7fb30460  sq          $s3, 0x460($sp)
    ctx->pc = 0x5d9cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 19));
    // 0x5d9cb8: 0x7fb40450  sq          $s4, 0x450($sp)
    ctx->pc = 0x5d9cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 20));
    // 0x5d9cbc: 0xffbf0410  sd          $ra, 0x410($sp)
    ctx->pc = 0x5d9cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1040), GPR_U64(ctx, 31));
    // 0x5d9cc0: 0xe7b504a8  swc1        $f21, 0x4A8($sp)
    ctx->pc = 0x5d9cc0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1192), bits); }
    // 0x5d9cc4: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x5D9CC4u;
    SET_GPR_U32(ctx, 31, 0x5D9CCCu);
    ctx->pc = 0x5D9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9CC4u;
    // 0x5d9cc8: 0xe7b404a0  swc1        $f20, 0x4A0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x5D9CC4u, 0x5D9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9CCCu;
label_5d9ccc:
    // 0x5d9ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d9cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9cd0: 0x24060404  addiu       $a2, $zero, 0x404
    ctx->pc = 0x5d9cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
    // 0x5d9cd4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5d9cd4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9cd8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5D9CD8u;
    SET_GPR_U32(ctx, 31, 0x5D9CE0u);
    ctx->pc = 0x5D9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9CD8u;
    // 0x5d9cdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5D9CD8u, 0x5D9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9CE0u;
label_5d9ce0:
    // 0x5d9ce0: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x5d9ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5d9ce4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d9ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d9ce8:
    // 0x5d9ce8: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x5d9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x5d9cec: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x5d9cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5d9cf0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5d9cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5d9cf4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x5d9cf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d9cf8: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x5d9cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5d9cfc: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5D9CFCu;
    {
        const bool branch_taken_0x5d9cfc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x5D9D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9CFCu;
        // 0x5d9d00: 0xa4660000  sh          $a2, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9cfc) {
            ctx->pc = 0x5D9CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9ce8;
        }
    }
    ctx->pc = 0x5D9D04u;
    // 0x5d9d04: 0x12c00085  beqz        $s6, . + 4 + (0x85 << 2)
    ctx->pc = 0x5D9D04u;
    {
        const bool branch_taken_0x5d9d04 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9D04u;
        // 0x5d9d08: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9d04) {
            ctx->pc = 0x5D9F1Cu;
            goto label_5d9f1c;
        }
    }
    ctx->pc = 0x5D9D0Cu;
    // 0x5d9d0c: 0x12c00067  beqz        $s6, . + 4 + (0x67 << 2)
    ctx->pc = 0x5D9D0Cu;
    {
        const bool branch_taken_0x5d9d0c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9D0Cu;
        // 0x5d9d10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9d0c) {
            ctx->pc = 0x5D9EACu;
            goto label_5d9eac;
        }
    }
    ctx->pc = 0x5D9D14u;
    // 0x5d9d14: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x5d9d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x5d9d18: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5d9d18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5d9d1c: 0x27b40004  addiu       $s4, $sp, 0x4
    ctx->pc = 0x5d9d1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x5d9d20: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5d9d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5d9d24: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d9d24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d9d28: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d9d28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d9d2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5d9d30:
    // 0x5d9d30: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9D30u;
    SET_GPR_U32(ctx, 31, 0x5D9D38u);
    ctx->pc = 0x5D9D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9D30u;
    // 0x5d9d34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9D30u, 0x5D9D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9D38u;
label_5d9d38:
    // 0x5d9d38: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5D9D38u;
    {
        const bool branch_taken_0x5d9d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9D38u;
        // 0x5d9d3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9d38) {
            ctx->pc = 0x5D9E14u;
            goto label_5d9e14;
        }
    }
    ctx->pc = 0x5D9D40u;
    // 0x5d9d40: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9D40u;
    SET_GPR_U32(ctx, 31, 0x5D9D48u);
    ctx->pc = 0x5D9D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9D40u;
    // 0x5d9d44: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9D40u, 0x5D9D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9D48u;
label_5d9d48:
    // 0x5d9d48: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5d9d48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5d9d4c: 0x28400  sll         $s0, $v0, 16
    ctx->pc = 0x5d9d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9d50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9d54: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x5d9d54u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5d9d58: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9D58u;
    SET_GPR_U32(ctx, 31, 0x5D9D60u);
    ctx->pc = 0x5D9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9D58u;
    // 0x5d9d5c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9D58u, 0x5D9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9D60u;
label_5d9d60:
    // 0x5d9d60: 0x28c00  sll         $s1, $v0, 16
    ctx->pc = 0x5d9d60u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9d64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d9d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d9d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9d6c: 0xc176636  jal         func_5D98D8
    ctx->pc = 0x5D9D6Cu;
    SET_GPR_U32(ctx, 31, 0x5D9D74u);
    ctx->pc = 0x5D9D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9D6Cu;
    // 0x5d9d70: 0x118c03  sra         $s1, $s1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D98D8u, 0x5D9D6Cu, 0x5D9D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9D74u;
label_5d9d74:
    // 0x5d9d74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d9d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9d78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d9d78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9d7c: 0xc176636  jal         func_5D98D8
    ctx->pc = 0x5D9D7Cu;
    SET_GPR_U32(ctx, 31, 0x5D9D84u);
    ctx->pc = 0x5D9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9D7Cu;
    // 0x5d9d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D98D8u, 0x5D9D7Cu, 0x5D9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9D84u;
label_5d9d84:
    // 0x5d9d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d9d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9d88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9d8c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9D8Cu;
    SET_GPR_U32(ctx, 31, 0x5D9D94u);
    ctx->pc = 0x5D9D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9D8Cu;
    // 0x5d9d90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9D8Cu, 0x5D9D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9D94u;
label_5d9d94:
    // 0x5d9d94: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d9d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9d98: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x5d9d98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x5d9d9c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d9d9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d9da0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d9da0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d9da4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5d9da4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5d9da8: 0x1290c0  sll         $s2, $s2, 3
    ctx->pc = 0x5d9da8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x5d9dac: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x5d9dacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5d9db0: 0x0  nop
    ctx->pc = 0x5d9db0u;
    // NOP
    // 0x5d9db4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5d9db4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5d9db8: 0x2929021  addu        $s2, $s4, $s2
    ctx->pc = 0x5d9db8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x5d9dbc: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x5d9dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d9dc0: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x5d9dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x5d9dc4: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x5d9dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x5d9dc8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x5d9dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5d9dcc: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x5d9dccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x5d9dd0: 0x46151902  mul.s       $f4, $f3, $f21
    ctx->pc = 0x5d9dd0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x5d9dd4: 0x461418c2  mul.s       $f3, $f3, $f20
    ctx->pc = 0x5d9dd4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x5d9dd8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5d9dd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5d9ddc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5d9ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d9de0: 0x0  nop
    ctx->pc = 0x5d9de0u;
    // NOP
    // 0x5d9de4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d9de4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d9de8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5d9de8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5d9dec: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x5d9decu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x5d9df0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5d9df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d9df4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x5d9df4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x5d9df8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5d9df8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5d9dfc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x5d9dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d9e00: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5d9e00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5d9e04: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x5d9e04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5d9e08: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5d9e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d9e0c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5D9E0Cu;
    {
        const bool branch_taken_0x5d9e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9E0Cu;
        // 0x5d9e10: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9e0c) {
            ctx->pc = 0x5D9E98u;
            goto label_5d9e98;
        }
    }
    ctx->pc = 0x5D9E14u;
label_5d9e14:
    // 0x5d9e14: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9E14u;
    SET_GPR_U32(ctx, 31, 0x5D9E1Cu);
    ctx->pc = 0x5D9E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9E14u;
    // 0x5d9e18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9E14u, 0x5D9E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9E1Cu;
label_5d9e1c:
    // 0x5d9e1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d9e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9e20: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5D9E20u;
    {
        const bool branch_taken_0x5d9e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d9e20) {
            ctx->pc = 0x5D9E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D9E20u;
            // 0x5d9e24: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D9EA0u;
            goto label_5d9ea0;
        }
    }
    ctx->pc = 0x5D9E28u;
    // 0x5d9e28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9e2c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9E2Cu;
    SET_GPR_U32(ctx, 31, 0x5D9E34u);
    ctx->pc = 0x5D9E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9E2Cu;
    // 0x5d9e30: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9E2Cu, 0x5D9E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9E34u;
label_5d9e34:
    // 0x5d9e34: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5d9e34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5d9e38: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d9e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9e3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d9e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9e40: 0xc176636  jal         func_5D98D8
    ctx->pc = 0x5D9E40u;
    SET_GPR_U32(ctx, 31, 0x5D9E48u);
    ctx->pc = 0x5D9E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9E40u;
    // 0x5d9e44: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D98D8u, 0x5D9E40u, 0x5D9E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9E48u;
label_5d9e48:
    // 0x5d9e48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d9e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9e4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9e50: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9E50u;
    SET_GPR_U32(ctx, 31, 0x5D9E58u);
    ctx->pc = 0x5D9E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9E50u;
    // 0x5d9e54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9E50u, 0x5D9E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9E58u;
label_5d9e58:
    // 0x5d9e58: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d9e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9e5c: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x5d9e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x5d9e60: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5d9e60u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5d9e64: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x5d9e64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x5d9e68: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5d9e68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d9e6c: 0x0  nop
    ctx->pc = 0x5d9e6cu;
    // NOP
    // 0x5d9e70: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d9e70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d9e74: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5d9e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d9e78: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x5d9e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5d9e7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5d9e7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d9e80: 0x0  nop
    ctx->pc = 0x5d9e80u;
    // NOP
    // 0x5d9e84: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d9e84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d9e88: 0x46151082  mul.s       $f2, $f2, $f21
    ctx->pc = 0x5d9e88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x5d9e8c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x5d9e8cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5d9e90: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5d9e90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5d9e94: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5d9e94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_5d9e98:
    // 0x5d9e98: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5d9e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5d9e9c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5d9e9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5d9ea0:
    // 0x5d9ea0: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x5d9ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x5d9ea4: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x5D9EA4u;
    {
        const bool branch_taken_0x5d9ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9EA4u;
        // 0x5d9ea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9ea4) {
            ctx->pc = 0x5D9D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9d30;
        }
    }
    ctx->pc = 0x5D9EACu;
label_5d9eac:
    // 0x5d9eac: 0x12a0001b  beqz        $s5, . + 4 + (0x1B << 2)
    ctx->pc = 0x5D9EACu;
    {
        const bool branch_taken_0x5d9eac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9EACu;
        // 0x5d9eb0: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9eac) {
            ctx->pc = 0x5D9F1Cu;
            goto label_5d9f1c;
        }
    }
    ctx->pc = 0x5D9EB4u;
    // 0x5d9eb4: 0x8fa30400  lw          $v1, 0x400($sp)
    ctx->pc = 0x5d9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x5d9eb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d9eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9ebc: 0x87b70000  lh          $s7, 0x0($sp)
    ctx->pc = 0x5d9ebcu;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d9ec0: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x5d9ec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5d9ec4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5D9EC4u;
    {
        const bool branch_taken_0x5d9ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9EC4u;
        // 0x5d9ec8: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9ec4) {
            ctx->pc = 0x5D9F00u;
            goto label_5d9f00;
        }
    }
    ctx->pc = 0x5D9ECCu;
    // 0x5d9ecc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x5d9eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9ed0: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x5d9ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x5d9ed4: 0x0  nop
    ctx->pc = 0x5d9ed4u;
    // NOP
label_5d9ed8:
    // 0x5d9ed8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x5d9ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d9edc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d9edcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d9ee0: 0x0  nop
    ctx->pc = 0x5d9ee0u;
    // NOP
    // 0x5d9ee4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5D9EE4u;
    {
        const bool branch_taken_0x5d9ee4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9EE4u;
        // 0x5d9ee8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9ee4) {
            ctx->pc = 0x5D9EF4u;
            goto label_5d9ef4;
        }
    }
    ctx->pc = 0x5D9EECu;
    // 0x5d9eec: 0x84770000  lh          $s7, 0x0($v1)
    ctx->pc = 0x5d9eecu;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d9ef0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5d9ef0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_5d9ef4:
    // 0x5d9ef4: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x5d9ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5d9ef8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5D9EF8u;
    {
        const bool branch_taken_0x5d9ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9EF8u;
        // 0x5d9efc: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9ef8) {
            ctx->pc = 0x5D9ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9ed8;
        }
    }
    ctx->pc = 0x5D9F00u;
label_5d9f00:
    // 0x5d9f00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d9f00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d9f04: 0x0  nop
    ctx->pc = 0x5d9f04u;
    // NOP
    // 0x5d9f08: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d9f08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d9f0c: 0x0  nop
    ctx->pc = 0x5d9f0cu;
    // NOP
    // 0x5d9f10: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5D9F10u;
    {
        const bool branch_taken_0x5d9f10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d9f10) {
            ctx->pc = 0x5D9F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D9F10u;
            // 0x5d9f14: 0x24177fff  addiu       $s7, $zero, 0x7FFF (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D9F18u;
            goto label_5d9f18;
        }
    }
    ctx->pc = 0x5D9F18u;
label_5d9f18:
    // 0x5d9f18: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x5d9f18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_5d9f1c:
    // 0x5d9f1c: 0x7bb00490  lq          $s0, 0x490($sp)
    ctx->pc = 0x5d9f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x5d9f20: 0x7bb10480  lq          $s1, 0x480($sp)
    ctx->pc = 0x5d9f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x5d9f24: 0x7bb20470  lq          $s2, 0x470($sp)
    ctx->pc = 0x5d9f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x5d9f28: 0x7bb30460  lq          $s3, 0x460($sp)
    ctx->pc = 0x5d9f28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x5d9f2c: 0x7bb40450  lq          $s4, 0x450($sp)
    ctx->pc = 0x5d9f2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x5d9f30: 0x7bb50440  lq          $s5, 0x440($sp)
    ctx->pc = 0x5d9f30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x5d9f34: 0x7bb60430  lq          $s6, 0x430($sp)
    ctx->pc = 0x5d9f34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x5d9f38: 0x7bb70420  lq          $s7, 0x420($sp)
    ctx->pc = 0x5d9f38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x5d9f3c: 0xdfbf0410  ld          $ra, 0x410($sp)
    ctx->pc = 0x5d9f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x5d9f40: 0xc7b504a8  lwc1        $f21, 0x4A8($sp)
    ctx->pc = 0x5d9f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5d9f44: 0xc7b404a0  lwc1        $f20, 0x4A0($sp)
    ctx->pc = 0x5d9f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d9f48: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9F48u;
        // 0x5d9f4c: 0x27bd04b0  addiu       $sp, $sp, 0x4B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9F50u;
}
