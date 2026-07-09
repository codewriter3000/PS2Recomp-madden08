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

// Function: FUN_001e6ae0
// Address: 0x1e6ae0 - 0x1e7250
void FUN_001e6ae0_0x1e6ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e6ae0_0x1e6ae0");
#endif

    switch (ctx->pc) {
        case 0x1e6c00u: goto label_1e6c00;
        case 0x1e6c2cu: goto label_1e6c2c;
        case 0x1e6c58u: goto label_1e6c58;
        case 0x1e6ca4u: goto label_1e6ca4;
        case 0x1e6ce0u: goto label_1e6ce0;
        case 0x1e6d24u: goto label_1e6d24;
        case 0x1e6d48u: goto label_1e6d48;
        case 0x1e6d6cu: goto label_1e6d6c;
        case 0x1e6f18u: goto label_1e6f18;
        case 0x1e6f20u: goto label_1e6f20;
        case 0x1e716cu: goto label_1e716c;
        case 0x1e71b0u: goto label_1e71b0;
        default: break;
    }

    ctx->pc = 0x1e6ae0u;

    // 0x1e6ae0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x1e6ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x1e6ae4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x1e6ae4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1e6ae8: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x1e6ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x1e6aec: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1e6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1e6af0: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x1e6af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x1e6af4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1e6af4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6af8: 0xafa40150  sw          $a0, 0x150($sp)
    ctx->pc = 0x1e6af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 4));
    // 0x1e6afc: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1e6afcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b00: 0xafa9015c  sw          $t1, 0x15C($sp)
    ctx->pc = 0x1e6b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 9));
    // 0x1e6b04: 0x27a40124  addiu       $a0, $sp, 0x124
    ctx->pc = 0x1e6b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1e6b08: 0xafaa0160  sw          $t2, 0x160($sp)
    ctx->pc = 0x1e6b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 10));
    // 0x1e6b0c: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x1e6b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1e6b10: 0xafab0164  sw          $t3, 0x164($sp)
    ctx->pc = 0x1e6b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 11));
    // 0x1e6b14: 0x27a700b8  addiu       $a3, $sp, 0xB8
    ctx->pc = 0x1e6b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1e6b18: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x1e6b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x1e6b1c: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x1e6b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e6b20: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x1e6b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x1e6b24: 0x27aa00c4  addiu       $t2, $sp, 0xC4
    ctx->pc = 0x1e6b24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1e6b28: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x1e6b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x1e6b2c: 0x27ab00c8  addiu       $t3, $sp, 0xC8
    ctx->pc = 0x1e6b2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1e6b30: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x1e6b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x1e6b34: 0x27b000dc  addiu       $s0, $sp, 0xDC
    ctx->pc = 0x1e6b34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1e6b38: 0xafa80158  sw          $t0, 0x158($sp)
    ctx->pc = 0x1e6b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 8));
    // 0x1e6b3c: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x1e6b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e6b40: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x1e6b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x1e6b44: 0x27a800bc  addiu       $t0, $sp, 0xBC
    ctx->pc = 0x1e6b44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1e6b48: 0x27ac00cc  addiu       $t4, $sp, 0xCC
    ctx->pc = 0x1e6b48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1e6b4c: 0x27ad00d0  addiu       $t5, $sp, 0xD0
    ctx->pc = 0x1e6b4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e6b50: 0x27ae00d4  addiu       $t6, $sp, 0xD4
    ctx->pc = 0x1e6b50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1e6b54: 0x27af00d8  addiu       $t7, $sp, 0xD8
    ctx->pc = 0x1e6b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1e6b58: 0x27b100e0  addiu       $s1, $sp, 0xE0
    ctx->pc = 0x1e6b58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1e6b5c: 0x27b200e4  addiu       $s2, $sp, 0xE4
    ctx->pc = 0x1e6b5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1e6b60: 0x27b300e8  addiu       $s3, $sp, 0xE8
    ctx->pc = 0x1e6b60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1e6b64: 0xafa50154  sw          $a1, 0x154($sp)
    ctx->pc = 0x1e6b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 5));
    // 0x1e6b68: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x1e6b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x1e6b6c: 0x27b400ec  addiu       $s4, $sp, 0xEC
    ctx->pc = 0x1e6b6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1e6b70: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x1e6b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x1e6b74: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x1e6b74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1e6b78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e6b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e6b7c: 0x27b600b0  addiu       $s6, $sp, 0xB0
    ctx->pc = 0x1e6b7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1e6b80: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1e6b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1e6b84: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e6b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e6b88: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1e6b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1e6b8c: 0x24a5b638  addiu       $a1, $a1, -0x49C8
    ctx->pc = 0x1e6b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948408));
    // 0x1e6b90: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x1e6b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x1e6b94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6b98: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1e6b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1e6b9c: 0x27a60108  addiu       $a2, $sp, 0x108
    ctx->pc = 0x1e6b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1e6ba0: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x1e6ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x1e6ba4: 0x27a7010c  addiu       $a3, $sp, 0x10C
    ctx->pc = 0x1e6ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1e6ba8: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x1e6ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x1e6bac: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x1e6bacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1e6bb0: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x1e6bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x1e6bb4: 0x27a90114  addiu       $t1, $sp, 0x114
    ctx->pc = 0x1e6bb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1e6bb8: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x1e6bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x1e6bbc: 0x27aa0118  addiu       $t2, $sp, 0x118
    ctx->pc = 0x1e6bbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1e6bc0: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x1e6bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x1e6bc4: 0x27ab011c  addiu       $t3, $sp, 0x11C
    ctx->pc = 0x1e6bc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1e6bc8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e6bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e6bcc: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x1e6bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x1e6bd0: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x1e6bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x1e6bd4: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x1e6bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x1e6bd8: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x1e6bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x1e6bdc: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x1e6bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x1e6be0: 0xafb20080  sw          $s2, 0x80($sp)
    ctx->pc = 0x1e6be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 18));
    // 0x1e6be4: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x1e6be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
    // 0x1e6be8: 0xafb40090  sw          $s4, 0x90($sp)
    ctx->pc = 0x1e6be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 20));
    // 0x1e6bec: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x1e6becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1e6bf0: 0xafb50098  sw          $s5, 0x98($sp)
    ctx->pc = 0x1e6bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 21));
    // 0x1e6bf4: 0xafb60018  sw          $s6, 0x18($sp)
    ctx->pc = 0x1e6bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
    // 0x1e6bf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6BF8u;
    SET_GPR_U32(ctx, 31, 0x1E6C00u);
    ctx->pc = 0x1E6BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6BF8u;
    // 0x1e6bfc: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6BF8u, 0x1E6C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C00u;
label_1e6c00:
    // 0x1e6c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c04: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E6C04u;
    {
        const bool branch_taken_0x1e6c04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C04u;
        // 0x1e6c08: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c04) {
            ctx->pc = 0x1E6C34u;
            goto label_1e6c34;
        }
    }
    ctx->pc = 0x1E6C0Cu;
    // 0x1e6c0c: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x1e6c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e6c10: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1e6c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1e6c14: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6C14u;
    {
        const bool branch_taken_0x1e6c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6c14) {
            ctx->pc = 0x1E6C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6C14u;
            // 0x1e6c18: 0xafa00128  sw          $zero, 0x128($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6C38u;
            goto label_1e6c38;
        }
    }
    ctx->pc = 0x1E6C1Cu;
    // 0x1e6c1c: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x1e6c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1e6c20: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1e6c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c24: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x1E6C24u;
    SET_GPR_U32(ctx, 31, 0x1E6C2Cu);
    ctx->pc = 0x1E6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C24u;
    // 0x1e6c28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x1E6C24u, 0x1E6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C2Cu;
label_1e6c2c:
    // 0x1e6c2c: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x1e6c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x1e6c30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e6c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6c34:
    // 0x1e6c34: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x1e6c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
label_1e6c38:
    // 0x1e6c38: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6C38u;
    {
        const bool branch_taken_0x1e6c38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C38u;
        // 0x1e6c3c: 0xafa0012c  sw          $zero, 0x12C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c38) {
            ctx->pc = 0x1E6C5Cu;
            goto label_1e6c5c;
        }
    }
    ctx->pc = 0x1E6C40u;
    // 0x1e6c40: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x1e6c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1e6c44: 0x27a70128  addiu       $a3, $sp, 0x128
    ctx->pc = 0x1e6c44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1e6c48: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x1e6c48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e6c4c: 0x27a8012c  addiu       $t0, $sp, 0x12C
    ctx->pc = 0x1e6c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x1e6c50: 0xc079270  jal         func_1E49C0
    ctx->pc = 0x1E6C50u;
    SET_GPR_U32(ctx, 31, 0x1E6C58u);
    ctx->pc = 0x1E6C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C50u;
    // 0x1e6c54: 0x8fa6011c  lw          $a2, 0x11C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E49C0u, 0x1E6C50u, 0x1E6C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C58u;
label_1e6c58:
    // 0x1e6c58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e6c58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6c5c:
    // 0x1e6c5c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6C5Cu;
    {
        const bool branch_taken_0x1e6c5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C5Cu;
        // 0x1e6c60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c5c) {
            ctx->pc = 0x1E6C70u;
            goto label_1e6c70;
        }
    }
    ctx->pc = 0x1E6C64u;
    // 0x1e6c64: 0x3bc2000f  xori        $v0, $fp, 0xF
    ctx->pc = 0x1e6c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)15);
    // 0x1e6c68: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x1e6c68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c6c: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x1e6c6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_1e6c70:
    // 0x1e6c70: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E6C70u;
    {
        const bool branch_taken_0x1e6c70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C70u;
        // 0x1e6c74: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c70) {
            ctx->pc = 0x1E6CA8u;
            goto label_1e6ca8;
        }
    }
    ctx->pc = 0x1E6C78u;
    // 0x1e6c78: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1e6c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e6c7c: 0x12e20003  beq         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6C7Cu;
    {
        const bool branch_taken_0x1e6c7c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C7Cu;
        // 0x1e6c80: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c7c) {
            ctx->pc = 0x1E6C8Cu;
            goto label_1e6c8c;
        }
    }
    ctx->pc = 0x1E6C84u;
    // 0x1e6c84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6C84u;
    {
        const bool branch_taken_0x1e6c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C84u;
        // 0x1e6c88: 0xafb70130  sw          $s7, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c84) {
            ctx->pc = 0x1E6CA8u;
            goto label_1e6ca8;
        }
    }
    ctx->pc = 0x1E6C8Cu;
label_1e6c8c:
    // 0x1e6c8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e6c8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6c90: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x1e6c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e6c94: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x1e6c94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6c98: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x1e6c98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1e6c9c: 0xc068012  jal         func_1A0048
    ctx->pc = 0x1E6C9Cu;
    SET_GPR_U32(ctx, 31, 0x1E6CA4u);
    ctx->pc = 0x1E6CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C9Cu;
    // 0x1e6ca0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0048u, 0x1E6C9Cu, 0x1E6CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CA4u;
label_1e6ca4:
    // 0x1e6ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6ca8:
    // 0x1e6ca8: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E6CA8u;
    {
        const bool branch_taken_0x1e6ca8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CA8u;
        // 0x1e6cac: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ca8) {
            ctx->pc = 0x1E6CE4u;
            goto label_1e6ce4;
        }
    }
    ctx->pc = 0x1E6CB0u;
    // 0x1e6cb0: 0x27a20134  addiu       $v0, $sp, 0x134
    ctx->pc = 0x1e6cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1e6cb4: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x1e6cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e6cb8: 0x8fa60118  lw          $a2, 0x118($sp)
    ctx->pc = 0x1e6cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1e6cbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e6cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6cc0: 0x8fab0158  lw          $t3, 0x158($sp)
    ctx->pc = 0x1e6cc0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1e6cc4: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1e6cc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6cc8: 0x8fa70120  lw          $a3, 0x120($sp)
    ctx->pc = 0x1e6cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e6ccc: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x1e6cccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6cd0: 0x8fa80124  lw          $t0, 0x124($sp)
    ctx->pc = 0x1e6cd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1e6cd4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e6cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e6cd8: 0xc0680b8  jal         func_1A02E0
    ctx->pc = 0x1E6CD8u;
    SET_GPR_U32(ctx, 31, 0x1E6CE0u);
    ctx->pc = 0x1E6CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6CD8u;
    // 0x1e6cdc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02E0u, 0x1E6CD8u, 0x1E6CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6CE0u;
label_1e6ce0:
    // 0x1e6ce0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6ce4:
    // 0x1e6ce4: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1e6ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1e6ce8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1e6ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1e6cec: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1e6cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e6cf0: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x1e6cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x1e6cf4: 0xafa3013c  sw          $v1, 0x13C($sp)
    ctx->pc = 0x1e6cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
    // 0x1e6cf8: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x1e6cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x1e6cfc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E6CFCu;
    {
        const bool branch_taken_0x1e6cfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6CFCu;
        // 0x1e6d00: 0xafa00144  sw          $zero, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6cfc) {
            ctx->pc = 0x1E6D28u;
            goto label_1e6d28;
        }
    }
    ctx->pc = 0x1E6D04u;
    // 0x1e6d04: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e6d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e6d08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d0c: 0x24a5b830  addiu       $a1, $a1, -0x47D0
    ctx->pc = 0x1e6d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948912));
    // 0x1e6d10: 0x27a60138  addiu       $a2, $sp, 0x138
    ctx->pc = 0x1e6d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x1e6d14: 0x27a7013c  addiu       $a3, $sp, 0x13C
    ctx->pc = 0x1e6d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x1e6d18: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x1e6d18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1e6d1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6D1Cu;
    SET_GPR_U32(ctx, 31, 0x1E6D24u);
    ctx->pc = 0x1E6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D1Cu;
    // 0x1e6d20: 0x27a90144  addiu       $t1, $sp, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6D1Cu, 0x1E6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D24u;
label_1e6d24:
    // 0x1e6d24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6d28:
    // 0x1e6d28: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E6D28u;
    {
        const bool branch_taken_0x1e6d28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D28u;
        // 0x1e6d2c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d28) {
            ctx->pc = 0x1E6D5Cu;
            goto label_1e6d5c;
        }
    }
    ctx->pc = 0x1E6D30u;
    // 0x1e6d30: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e6d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e6d34: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x1e6d34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1e6d38: 0x24a56b48  addiu       $a1, $a1, 0x6B48
    ctx->pc = 0x1e6d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27464));
    // 0x1e6d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6D40u;
    SET_GPR_U32(ctx, 31, 0x1E6D48u);
    ctx->pc = 0x1E6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D40u;
    // 0x1e6d44: 0x27a60102  addiu       $a2, $sp, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6D40u, 0x1E6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D48u;
label_1e6d48:
    // 0x1e6d48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d4c: 0x56000052  bnel        $s0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x1E6D4Cu;
    {
        const bool branch_taken_0x1e6d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6d4c) {
            ctx->pc = 0x1E6D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6D4Cu;
            // 0x1e6d50: 0xa3a00104  sb          $zero, 0x104($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 260), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6E98u;
            goto label_1e6e98;
        }
    }
    ctx->pc = 0x1E6D54u;
    // 0x1e6d54: 0x97a20102  lhu         $v0, 0x102($sp)
    ctx->pc = 0x1e6d54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 258)));
    // 0x1e6d58: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x1e6d58u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e6d5c:
    // 0x1e6d5c: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1E6D5Cu;
    {
        const bool branch_taken_0x1e6d5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D5Cu;
        // 0x1e6d60: 0xa3a00104  sb          $zero, 0x104($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 260), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d5c) {
            ctx->pc = 0x1E6E98u;
            goto label_1e6e98;
        }
    }
    ctx->pc = 0x1E6D64u;
    // 0x1e6d64: 0xc079aa4  jal         func_1E6A90
    ctx->pc = 0x1E6D64u;
    SET_GPR_U32(ctx, 31, 0x1E6D6Cu);
    ctx->pc = 0x1E6D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6D64u;
    // 0x1e6d68: 0x27a40104  addiu       $a0, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A90u, 0x1E6D64u, 0x1E6D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6D6Cu;
label_1e6d6c:
    // 0x1e6d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6d70: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1E6D70u;
    {
        const bool branch_taken_0x1e6d70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D70u;
        // 0x1e6d74: 0x8fa2011c  lw          $v0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d70) {
            ctx->pc = 0x1E6E9Cu;
            goto label_1e6e9c;
        }
    }
    ctx->pc = 0x1E6D78u;
    // 0x1e6d78: 0x12510048  beq         $s2, $s1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1E6D78u;
    {
        const bool branch_taken_0x1e6d78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x1E6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D78u;
        // 0x1e6d7c: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d78) {
            ctx->pc = 0x1E6E9Cu;
            goto label_1e6e9c;
        }
    }
    ctx->pc = 0x1E6D80u;
    // 0x1e6d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6d84: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E6D84u;
    {
        const bool branch_taken_0x1e6d84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D84u;
        // 0x1e6d88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d84) {
            ctx->pc = 0x1E6DA4u;
            goto label_1e6da4;
        }
    }
    ctx->pc = 0x1E6D8Cu;
    // 0x1e6d8c: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x1e6d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1e6d90: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e6d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e6d94: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6D94u;
    {
        const bool branch_taken_0x1e6d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D94u;
        // 0x1e6d98: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d94) {
            ctx->pc = 0x1E6DA8u;
            goto label_1e6da8;
        }
    }
    ctx->pc = 0x1E6D9Cu;
    // 0x1e6d9c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1E6D9Cu;
    {
        const bool branch_taken_0x1e6d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6D9Cu;
        // 0x1e6da0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6d9c) {
            ctx->pc = 0x1E6E2Cu;
            goto label_1e6e2c;
        }
    }
    ctx->pc = 0x1E6DA4u;
label_1e6da4:
    // 0x1e6da4: 0x224102b  sltu        $v0, $s1, $a0
    ctx->pc = 0x1e6da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1e6da8:
    // 0x1e6da8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E6DA8u;
    {
        const bool branch_taken_0x1e6da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DA8u;
        // 0x1e6dac: 0x8fa3011c  lw          $v1, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6da8) {
            ctx->pc = 0x1E6DC8u;
            goto label_1e6dc8;
        }
    }
    ctx->pc = 0x1E6DB0u;
    // 0x1e6db0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e6db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e6db4: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e6db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e6db8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e6db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e6dbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e6dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e6dc0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E6DC0u;
    {
        const bool branch_taken_0x1e6dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DC0u;
        // 0x1e6dc4: 0x80660000  lb          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6dc0) {
            ctx->pc = 0x1E6E2Cu;
            goto label_1e6e2c;
        }
    }
    ctx->pc = 0x1E6DC8u;
label_1e6dc8:
    // 0x1e6dc8: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1e6dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1e6dcc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6DCCu;
    {
        const bool branch_taken_0x1e6dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DCCu;
        // 0x1e6dd0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6dcc) {
            ctx->pc = 0x1E6DE8u;
            goto label_1e6de8;
        }
    }
    ctx->pc = 0x1E6DD4u;
    // 0x1e6dd4: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e6dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e6dd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e6dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e6ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6de0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1E6DE0u;
    {
        const bool branch_taken_0x1e6de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DE0u;
        // 0x1e6de4: 0x80460001  lb          $a2, 0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6de0) {
            ctx->pc = 0x1E6E2Cu;
            goto label_1e6e2c;
        }
    }
    ctx->pc = 0x1E6DE8u;
label_1e6de8:
    // 0x1e6de8: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x1e6de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1e6dec: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x1e6decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1e6df0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E6DF0u;
    {
        const bool branch_taken_0x1e6df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6DF0u;
        // 0x1e6df4: 0x8fa3011c  lw          $v1, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6df0) {
            ctx->pc = 0x1E6E10u;
            goto label_1e6e10;
        }
    }
    ctx->pc = 0x1E6DF8u;
    // 0x1e6df8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e6df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e6dfc: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e6dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e6e00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e6e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e6e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6e08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6E08u;
    {
        const bool branch_taken_0x1e6e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6E08u;
        // 0x1e6e0c: 0x80460003  lb          $a2, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6e08) {
            ctx->pc = 0x1E6E2Cu;
            goto label_1e6e2c;
        }
    }
    ctx->pc = 0x1E6E10u;
label_1e6e10:
    // 0x1e6e10: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x1e6e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1e6e14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6E14u;
    {
        const bool branch_taken_0x1e6e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6E14u;
        // 0x1e6e18: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6e14) {
            ctx->pc = 0x1E6E2Cu;
            goto label_1e6e2c;
        }
    }
    ctx->pc = 0x1E6E1Cu;
    // 0x1e6e1c: 0x24423e40  addiu       $v0, $v0, 0x3E40
    ctx->pc = 0x1e6e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15936));
    // 0x1e6e20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e6e20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e6e24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6e28: 0x80460002  lb          $a2, 0x2($v0)
    ctx->pc = 0x1e6e28u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1e6e2c:
    // 0x1e6e2c: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x1e6e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1e6e30: 0x24c60064  addiu       $a2, $a2, 0x64
    ctx->pc = 0x1e6e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
    // 0x1e6e34: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1e6e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6e38: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E6E38u;
    {
        const bool branch_taken_0x1e6e38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6e38) {
            ctx->pc = 0x1E6E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6E38u;
            // 0x1e6e3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6E40u;
            goto label_1e6e40;
        }
    }
    ctx->pc = 0x1E6E40u;
label_1e6e40:
    // 0x1e6e40: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1e6e40u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6e44: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x1e6e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e6e48: 0x1012  mflo        $v0
    ctx->pc = 0x1e6e48u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6e4c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1e6e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6e50: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e6e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e6e54: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1e6e54u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6e58: 0x1012  mflo        $v0
    ctx->pc = 0x1e6e58u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6e5c: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1e6e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6e60: 0x16e3000d  bne         $s7, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E6E60u;
    {
        const bool branch_taken_0x1e6e60 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E6E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6E60u;
        // 0x1e6e64: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6e60) {
            ctx->pc = 0x1E6E98u;
            goto label_1e6e98;
        }
    }
    ctx->pc = 0x1E6E68u;
    // 0x1e6e68: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1e6e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e6e6c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E6E6Cu;
    {
        const bool branch_taken_0x1e6e6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6e6c) {
            ctx->pc = 0x1E6E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6E6Cu;
            // 0x1e6e70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6E74u;
            goto label_1e6e74;
        }
    }
    ctx->pc = 0x1E6E74u;
label_1e6e74:
    // 0x1e6e74: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e6e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6e78: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1e6e78u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6e7c: 0x1012  mflo        $v0
    ctx->pc = 0x1e6e7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6e80: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1e6e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6e84: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e6e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e6e88: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1e6e88u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6e8c: 0x1012  mflo        $v0
    ctx->pc = 0x1e6e8cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6e90: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1e6e90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6e94: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1e6e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_1e6e98:
    // 0x1e6e98: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x1e6e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_1e6e9c:
    // 0x1e6e9c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1e6e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1e6ea0: 0x24733e20  addiu       $s3, $v1, 0x3E20
    ctx->pc = 0x1e6ea0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 15904));
    // 0x1e6ea4: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x1e6ea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6ea8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e6ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6eac: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1e6eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1e6eb0: 0x160000a7  bnez        $s0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1E6EB0u;
    {
        const bool branch_taken_0x1e6eb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6EB0u;
        // 0x1e6eb4: 0x80520000  lb          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6eb0) {
            ctx->pc = 0x1E7150u;
            goto label_1e7150;
        }
    }
    ctx->pc = 0x1E6EB8u;
    // 0x1e6eb8: 0x93a20104  lbu         $v0, 0x104($sp)
    ctx->pc = 0x1e6eb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1e6ebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6ec0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E6EC0u;
    {
        const bool branch_taken_0x1e6ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6EC0u;
        // 0x1e6ec4: 0x8fa20140  lw          $v0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ec0) {
            ctx->pc = 0x1E6F00u;
            goto label_1e6f00;
        }
    }
    ctx->pc = 0x1E6EC8u;
    // 0x1e6ec8: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x1e6ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x1e6ecc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1e6eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e6ed0: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E6ED0u;
    {
        const bool branch_taken_0x1e6ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6ED0u;
        // 0x1e6ed4: 0x8fa2013c  lw          $v0, 0x13C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ed0) {
            ctx->pc = 0x1E6F54u;
            goto label_1e6f54;
        }
    }
    ctx->pc = 0x1E6ED8u;
    // 0x1e6ed8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1e6ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6edc: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x1e6edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x1e6ee0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1e6ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6ee4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E6EE4u;
    {
        const bool branch_taken_0x1e6ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ee4) {
            ctx->pc = 0x1E6EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6EE4u;
            // 0x1e6ee8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6EECu;
            goto label_1e6eec;
        }
    }
    ctx->pc = 0x1E6EECu;
label_1e6eec:
    // 0x1e6eec: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1e6eecu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6ef0: 0x1012  mflo        $v0
    ctx->pc = 0x1e6ef0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6ef4: 0x2c420028  sltiu       $v0, $v0, 0x28
    ctx->pc = 0x1e6ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x1e6ef8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E6EF8u;
    {
        const bool branch_taken_0x1e6ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ef8) {
            ctx->pc = 0x1E6F54u;
            goto label_1e6f54;
        }
    }
    ctx->pc = 0x1E6F00u;
label_1e6f00:
    // 0x1e6f00: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x1e6f00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1e6f04: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e6f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e6f08: 0x24a5b888  addiu       $a1, $a1, -0x4778
    ctx->pc = 0x1e6f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949000));
    // 0x1e6f0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6f10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6F10u;
    SET_GPR_U32(ctx, 31, 0x1E6F18u);
    ctx->pc = 0x1E6F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F10u;
    // 0x1e6f14: 0x27a60148  addiu       $a2, $sp, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6F10u, 0x1E6F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F18u;
label_1e6f18:
    // 0x1e6f18: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E6F18u;
    SET_GPR_U32(ctx, 31, 0x1E6F20u);
    ctx->pc = 0x1E6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6F18u;
    // 0x1e6f1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E6F18u, 0x1E6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6F20u;
label_1e6f20:
    // 0x1e6f20: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x1e6f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1e6f24: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1e6f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6f28: 0x8fa60148  lw          $a2, 0x148($sp)
    ctx->pc = 0x1e6f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1e6f2c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E6F2Cu;
    {
        const bool branch_taken_0x1e6f2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6f2c) {
            ctx->pc = 0x1E6F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6F2Cu;
            // 0x1e6f30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6F34u;
            goto label_1e6f34;
        }
    }
    ctx->pc = 0x1E6F34u;
label_1e6f34:
    // 0x1e6f34: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1e6f34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1e6f38: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x1e6f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1e6f3c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1e6f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1e6f40: 0x80830001  lb          $v1, 0x1($a0)
    ctx->pc = 0x1e6f40u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e6f44: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1e6f44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6f48: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1e6f48u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6f4c: 0x1012  mflo        $v0
    ctx->pc = 0x1e6f4cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6f50: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1e6f50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1e6f54:
    // 0x1e6f54: 0x560000a8  bnel        $s0, $zero, . + 4 + (0xA8 << 2)
    ctx->pc = 0x1E6F54u;
    {
        const bool branch_taken_0x1e6f54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6f54) {
            ctx->pc = 0x1E6F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6F54u;
            // 0x1e6f58: 0xafa0014c  sw          $zero, 0x14C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E71F8u;
            goto label_1e71f8;
        }
    }
    ctx->pc = 0x1E6F5Cu;
    // 0x1e6f5c: 0x2e420064  sltiu       $v0, $s2, 0x64
    ctx->pc = 0x1e6f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e6f60: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E6F60u;
    {
        const bool branch_taken_0x1e6f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F60u;
        // 0x1e6f64: 0x8fa2011c  lw          $v0, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6f60) {
            ctx->pc = 0x1E6FF0u;
            goto label_1e6ff0;
        }
    }
    ctx->pc = 0x1E6F68u;
    // 0x1e6f68: 0x26833e20  addiu       $v1, $s4, 0x3E20
    ctx->pc = 0x1e6f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 15904));
    // 0x1e6f6c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x1e6f6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6f70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e6f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6f74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e6f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6f78: 0x1122023  subu        $a0, $t0, $s2
    ctx->pc = 0x1e6f78u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
    // 0x1e6f7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6f80: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1e6f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6f84: 0x80430002  lb          $v1, 0x2($v0)
    ctx->pc = 0x1e6f84u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e6f88: 0x24071fff  addiu       $a3, $zero, 0x1FFF
    ctx->pc = 0x1e6f88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e6f8c: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x1e6f8cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1e6f90: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E6F90u;
    {
        const bool branch_taken_0x1e6f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6f90) {
            ctx->pc = 0x1E6F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6F90u;
            // 0x1e6f94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6F98u;
            goto label_1e6f98;
        }
    }
    ctx->pc = 0x1E6F98u;
label_1e6f98:
    // 0x1e6f98: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x1e6f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1e6f9c: 0x2012  mflo        $a0
    ctx->pc = 0x1e6f9cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1e6fa0: 0x84280b  movn        $a1, $a0, $a0
    ctx->pc = 0x1e6fa0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x1e6fa4: 0x24a50064  addiu       $a1, $a1, 0x64
    ctx->pc = 0x1e6fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    // 0x1e6fa8: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1e6fa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6fac: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e6facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e6fb0: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x1e6fb0u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6fb4: 0x1012  mflo        $v0
    ctx->pc = 0x1e6fb4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6fb8: 0x16e7000d  bne         $s7, $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x1E6FB8u;
    {
        const bool branch_taken_0x1e6fb8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 7));
        ctx->pc = 0x1E6FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6FB8u;
        // 0x1e6fbc: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6fb8) {
            ctx->pc = 0x1E6FF0u;
            goto label_1e6ff0;
        }
    }
    ctx->pc = 0x1E6FC0u;
    // 0x1e6fc0: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1e6fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e6fc4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E6FC4u;
    {
        const bool branch_taken_0x1e6fc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6fc4) {
            ctx->pc = 0x1E6FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6FC4u;
            // 0x1e6fc8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6FCCu;
            goto label_1e6fcc;
        }
    }
    ctx->pc = 0x1E6FCCu;
label_1e6fcc:
    // 0x1e6fcc: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e6fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e6fd0: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1e6fd0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6fd4: 0x1012  mflo        $v0
    ctx->pc = 0x1e6fd4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6fd8: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1e6fd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6fdc: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e6fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e6fe0: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x1e6fe0u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e6fe4: 0x1012  mflo        $v0
    ctx->pc = 0x1e6fe4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e6fe8: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1e6fe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e6fec: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1e6fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_1e6ff0:
    // 0x1e6ff0: 0x56000081  bnel        $s0, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x1E6FF0u;
    {
        const bool branch_taken_0x1e6ff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ff0) {
            ctx->pc = 0x1E6FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6FF0u;
            // 0x1e6ff4: 0xafa0014c  sw          $zero, 0x14C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E71F8u;
            goto label_1e71f8;
        }
    }
    ctx->pc = 0x1E6FF8u;
    // 0x1e6ff8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6ffc: 0x16a30019  bne         $s5, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E6FFCu;
    {
        const bool branch_taken_0x1e6ffc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E7000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6FFCu;
        // 0x1e7000: 0x93a20100  lbu         $v0, 0x100($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6ffc) {
            ctx->pc = 0x1E7064u;
            goto label_1e7064;
        }
    }
    ctx->pc = 0x1E7004u;
    // 0x1e7004: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x1e7004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1e7008: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x1e7008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1e700c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1e700cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e7010: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x1e7010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e7014: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1e7014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e7018: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E7018u;
    {
        const bool branch_taken_0x1e7018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7018) {
            ctx->pc = 0x1E701Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7018u;
            // 0x1e701c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7020u;
            goto label_1e7020;
        }
    }
    ctx->pc = 0x1E7020u;
label_1e7020:
    // 0x1e7020: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e7020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e7024: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1e7024u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e7028: 0x1012  mflo        $v0
    ctx->pc = 0x1e7028u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e702c: 0x16e30048  bne         $s7, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1E702Cu;
    {
        const bool branch_taken_0x1e702c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E7030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E702Cu;
        // 0x1e7030: 0xafa20134  sw          $v0, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e702c) {
            ctx->pc = 0x1E7150u;
            goto label_1e7150;
        }
    }
    ctx->pc = 0x1E7034u;
    // 0x1e7034: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x1e7034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e7038: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E7038u;
    {
        const bool branch_taken_0x1e7038 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7038) {
            ctx->pc = 0x1E703Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7038u;
            // 0x1e703c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7040u;
            goto label_1e7040;
        }
    }
    ctx->pc = 0x1E7040u;
label_1e7040:
    // 0x1e7040: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e7040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e7044: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1e7044u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e7048: 0x1012  mflo        $v0
    ctx->pc = 0x1e7048u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e704c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1e704cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e7050: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e7050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e7054: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1e7054u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e7058: 0x1012  mflo        $v0
    ctx->pc = 0x1e7058u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e705c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1E705Cu;
    {
        const bool branch_taken_0x1e705c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E705Cu;
        // 0x1e7060: 0x511018  mult        $v0, $v0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e705c) {
            ctx->pc = 0x1E714Cu;
            goto label_1e714c;
        }
    }
    ctx->pc = 0x1E7064u;
label_1e7064:
    // 0x1e7064: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7064u;
    {
        const bool branch_taken_0x1e7064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7064u;
        // 0x1e7068: 0x8fa20114  lw          $v0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7064) {
            ctx->pc = 0x1E7074u;
            goto label_1e7074;
        }
    }
    ctx->pc = 0x1E706Cu;
    // 0x1e706c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1E706Cu;
    {
        const bool branch_taken_0x1e706c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e706c) {
            ctx->pc = 0x1E7150u;
            goto label_1e7150;
        }
    }
    ctx->pc = 0x1E7074u;
label_1e7074:
    // 0x1e7074: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x1e7074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1e7078: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E7078u;
    {
        const bool branch_taken_0x1e7078 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7078) {
            ctx->pc = 0x1E707Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7078u;
            // 0x1e707c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7080u;
            goto label_1e7080;
        }
    }
    ctx->pc = 0x1E7080u;
label_1e7080:
    // 0x1e7080: 0x8fa80110  lw          $t0, 0x110($sp)
    ctx->pc = 0x1e7080u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1e7084: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1e7084u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e7088: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x1e7088u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1e708c: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1e708cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1e7090: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1e7090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e7094: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x1e7094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1e7098: 0x24070073  addiu       $a3, $zero, 0x73
    ctx->pc = 0x1e7098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1e709c: 0x2012  mflo        $a0
    ctx->pc = 0x1e709cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1e70a0: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x1e70a0u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e70a4: 0x1012  mflo        $v0
    ctx->pc = 0x1e70a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e70a8: 0x891818  mult        $v1, $a0, $t1
    ctx->pc = 0x1e70a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e70ac: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1e70acu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e70b0: 0x1812  mflo        $v1
    ctx->pc = 0x1e70b0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e70b4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1e70b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e70b8: 0xa6282a  slt         $a1, $a1, $a2
    ctx->pc = 0x1e70b8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e70bc: 0xe5300a  movz        $a2, $a3, $a1
    ctx->pc = 0x1e70bcu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x1e70c0: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1e70c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e70c4: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e70c8: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x1e70c8u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e70cc: 0x1012  mflo        $v0
    ctx->pc = 0x1e70ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e70d0: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x1e70d0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e70d4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E70D4u;
    {
        const bool branch_taken_0x1e70d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E70D4u;
        // 0x1e70d8: 0x511018  mult        $v0, $v0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e70d4) {
            ctx->pc = 0x1E70E0u;
            goto label_1e70e0;
        }
    }
    ctx->pc = 0x1E70DCu;
    // 0x1e70dc: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x1e70dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_1e70e0:
    // 0x1e70e0: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1e70e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e70e4: 0x16e2001a  bne         $s7, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E70E4u;
    {
        const bool branch_taken_0x1e70e4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E70E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E70E4u;
        // 0x1e70e8: 0x8fa3010c  lw          $v1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e70e4) {
            ctx->pc = 0x1E7150u;
            goto label_1e7150;
        }
    }
    ctx->pc = 0x1E70ECu;
    // 0x1e70ec: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E70ECu;
    {
        const bool branch_taken_0x1e70ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E70ECu;
        // 0x1e70f0: 0x8fa40130  lw          $a0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e70ec) {
            ctx->pc = 0x1E7150u;
            goto label_1e7150;
        }
    }
    ctx->pc = 0x1E70F4u;
    // 0x1e70f4: 0x68001b  divu        $zero, $v1, $t0
    ctx->pc = 0x1e70f4u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e70f8: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E70F8u;
    {
        const bool branch_taken_0x1e70f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e70f8) {
            ctx->pc = 0x1E70FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E70F8u;
            // 0x1e70fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7100u;
            goto label_1e7100;
        }
    }
    ctx->pc = 0x1E7100u;
label_1e7100:
    // 0x1e7100: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1e7100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e7104: 0x2405006d  addiu       $a1, $zero, 0x6D
    ctx->pc = 0x1e7104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x1e7108: 0x2407006e  addiu       $a3, $zero, 0x6E
    ctx->pc = 0x1e7108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1e710c: 0x1812  mflo        $v1
    ctx->pc = 0x1e710cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e7110: 0x91001b  divu        $zero, $a0, $s1
    ctx->pc = 0x1e7110u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1e7114: 0x2012  mflo        $a0
    ctx->pc = 0x1e7114u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1e7118: 0x891018  mult        $v0, $a0, $t1
    ctx->pc = 0x1e7118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e711c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1e711cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e7120: 0x1012  mflo        $v0
    ctx->pc = 0x1e7120u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e7124: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e7124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7128: 0xa6282a  slt         $a1, $a1, $a2
    ctx->pc = 0x1e7128u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e712c: 0xe5300a  movz        $a2, $a3, $a1
    ctx->pc = 0x1e712cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x1e7130: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x1e7130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e7134: 0x24630032  addiu       $v1, $v1, 0x32
    ctx->pc = 0x1e7134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
    // 0x1e7138: 0x69001b  divu        $zero, $v1, $t1
    ctx->pc = 0x1e7138u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e713c: 0x1012  mflo        $v0
    ctx->pc = 0x1e713cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e7140: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x1e7140u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e7144: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7144u;
    {
        const bool branch_taken_0x1e7144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7144u;
        // 0x1e7148: 0x511018  mult        $v0, $v0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7144) {
            ctx->pc = 0x1E7150u;
            goto label_1e7150;
        }
    }
    ctx->pc = 0x1E714Cu;
label_1e714c:
    // 0x1e714c: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x1e714cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_1e7150:
    // 0x1e7150: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1E7150u;
    {
        const bool branch_taken_0x1e7150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7150u;
        // 0x1e7154: 0xafa0014c  sw          $zero, 0x14C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7150) {
            ctx->pc = 0x1E71F8u;
            goto label_1e71f8;
        }
    }
    ctx->pc = 0x1E7158u;
    // 0x1e7158: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x1e7158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1e715c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e715cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7160: 0x8fa60124  lw          $a2, 0x124($sp)
    ctx->pc = 0x1e7160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1e7164: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1E7164u;
    SET_GPR_U32(ctx, 31, 0x1E716Cu);
    ctx->pc = 0x1E7168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7164u;
    // 0x1e7168: 0x27a7014c  addiu       $a3, $sp, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1E7164u, 0x1E716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E716Cu;
label_1e716c:
    // 0x1e716c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e716cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7170: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E7170u;
    {
        const bool branch_taken_0x1e7170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7170u;
        // 0x1e7174: 0x8fa3015c  lw          $v1, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7170) {
            ctx->pc = 0x1E71FCu;
            goto label_1e71fc;
        }
    }
    ctx->pc = 0x1E7178u;
    // 0x1e7178: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x1e7178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e717c: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x1e717cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x1e7180: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1e7180u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e7184: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7184u;
    {
        const bool branch_taken_0x1e7184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7184u;
        // 0x1e7188: 0x8fa20134  lw          $v0, 0x134($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7184) {
            ctx->pc = 0x1E7198u;
            goto label_1e7198;
        }
    }
    ctx->pc = 0x1E718Cu;
    // 0x1e718c: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x1e718cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e7190: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e7190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e7194: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x1e7194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_1e7198:
    // 0x1e7198: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x1e7198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x1e719c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e719cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e71a0: 0x8fa70124  lw          $a3, 0x124($sp)
    ctx->pc = 0x1e71a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1e71a4: 0x27a80134  addiu       $t0, $sp, 0x134
    ctx->pc = 0x1e71a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1e71a8: 0xc0681ea  jal         func_1A07A8
    ctx->pc = 0x1E71A8u;
    SET_GPR_U32(ctx, 31, 0x1E71B0u);
    ctx->pc = 0x1E71ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E71A8u;
    // 0x1e71ac: 0x27a90130  addiu       $t1, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A07A8u, 0x1E71A8u, 0x1E71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E71B0u;
label_1e71b0:
    // 0x1e71b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e71b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e71b4: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E71B4u;
    {
        const bool branch_taken_0x1e71b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E71B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E71B4u;
        // 0x1e71b8: 0x8fa3015c  lw          $v1, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e71b4) {
            ctx->pc = 0x1E71FCu;
            goto label_1e71fc;
        }
    }
    ctx->pc = 0x1E71BCu;
    // 0x1e71bc: 0x8fa2015c  lw          $v0, 0x15C($sp)
    ctx->pc = 0x1e71bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1e71c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E71C0u;
    {
        const bool branch_taken_0x1e71c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E71C0u;
        // 0x1e71c4: 0x8fa20134  lw          $v0, 0x134($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e71c0) {
            ctx->pc = 0x1E71D0u;
            goto label_1e71d0;
        }
    }
    ctx->pc = 0x1E71C8u;
    // 0x1e71c8: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x1e71c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1e71cc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e71ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e71d0:
    // 0x1e71d0: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x1e71d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1e71d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E71D4u;
    {
        const bool branch_taken_0x1e71d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E71D4u;
        // 0x1e71d8: 0x8fa20130  lw          $v0, 0x130($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e71d4) {
            ctx->pc = 0x1E71E4u;
            goto label_1e71e4;
        }
    }
    ctx->pc = 0x1E71DCu;
    // 0x1e71dc: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x1e71dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1e71e0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e71e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1e71e4:
    // 0x1e71e4: 0x8fa20164  lw          $v0, 0x164($sp)
    ctx->pc = 0x1e71e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1e71e8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1E71E8u;
    {
        const bool branch_taken_0x1e71e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e71e8) {
            ctx->pc = 0x1E71ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E71E8u;
            // 0x1e71ec: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E721Cu;
            goto label_1e721c;
        }
    }
    ctx->pc = 0x1E71F0u;
    // 0x1e71f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E71F0u;
    {
        const bool branch_taken_0x1e71f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E71F0u;
        // 0x1e71f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e71f0) {
            ctx->pc = 0x1E7220u;
            goto label_1e7220;
        }
    }
    ctx->pc = 0x1E71F8u;
label_1e71f8:
    // 0x1e71f8: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x1e71f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_1e71fc:
    // 0x1e71fc: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E71FCu;
    {
        const bool branch_taken_0x1e71fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e71fc) {
            ctx->pc = 0x1E7200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E71FCu;
            // 0x1e7200: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7204u;
            goto label_1e7204;
        }
    }
    ctx->pc = 0x1E7204u;
label_1e7204:
    // 0x1e7204: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x1e7204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1e7208: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E7208u;
    {
        const bool branch_taken_0x1e7208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7208) {
            ctx->pc = 0x1E720Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7208u;
            // 0x1e720c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7210u;
            goto label_1e7210;
        }
    }
    ctx->pc = 0x1E7210u;
label_1e7210:
    // 0x1e7210: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x1e7210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1e7214: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E7214u;
    {
        const bool branch_taken_0x1e7214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7214) {
            ctx->pc = 0x1E7218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7214u;
            // 0x1e7218: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E721Cu;
            goto label_1e721c;
        }
    }
    ctx->pc = 0x1E721Cu;
label_1e721c:
    // 0x1e721c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e721cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e7220:
    // 0x1e7220: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x1e7220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1e7224: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x1e7224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1e7228: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x1e7228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1e722c: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x1e722cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1e7230: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x1e7230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1e7234: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x1e7234u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1e7238: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x1e7238u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1e723c: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x1e723cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1e7240: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x1e7240u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e7244: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x1e7244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1e7248: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7248u;
        // 0x1e724c: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7250u;
}
