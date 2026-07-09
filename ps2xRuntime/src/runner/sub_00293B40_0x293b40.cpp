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

// Function: sub_00293B40
// Address: 0x293b40 - 0x293c88
void sub_00293B40_0x293b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293B40_0x293b40");
#endif

    switch (ctx->pc) {
        case 0x293b7cu: goto label_293b7c;
        case 0x293ba0u: goto label_293ba0;
        case 0x293bd0u: goto label_293bd0;
        case 0x293becu: goto label_293bec;
        case 0x293bfcu: goto label_293bfc;
        case 0x293c0cu: goto label_293c0c;
        default: break;
    }

    ctx->pc = 0x293b40u;

    // 0x293b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x293b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x293b44: 0x8f82f990  lw          $v0, -0x670($gp)
    ctx->pc = 0x293b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965648)));
    // 0x293b48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x293b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x293b4c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x293b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x293b50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x293b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293b54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x293b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x293b58: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x293b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293b5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x293b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x293b60: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x293b60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293b64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x293b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x293b68: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x293b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x293b6c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x293B6Cu;
    {
        const bool branch_taken_0x293b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x293B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293B6Cu;
        // 0x293b70: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293b6c) {
            ctx->pc = 0x293C14u;
            goto label_293c14;
        }
    }
    ctx->pc = 0x293B74u;
    // 0x293b74: 0xc0a4f22  jal         func_293C88
    ctx->pc = 0x293B74u;
    SET_GPR_U32(ctx, 31, 0x293B7Cu);
    ctx->pc = 0x293C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293C88u, 0x293B74u, 0x293B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293B7Cu;
label_293b7c:
    // 0x293b7c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x293b80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x293b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293b84: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x293b84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x293b88: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x293b88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293b8c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x293b8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x293b90: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x293b90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x293b94: 0x24a57b18  addiu       $a1, $a1, 0x7B18
    ctx->pc = 0x293b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31512));
    // 0x293b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x293B98u;
    SET_GPR_U32(ctx, 31, 0x293BA0u);
    ctx->pc = 0x293B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293B98u;
    // 0x293b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x293B98u, 0x293BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293BA0u;
label_293ba0:
    // 0x293ba0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x293ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293ba4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x293ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x293ba8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x293ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x293bac: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x293BACu;
    {
        const bool branch_taken_0x293bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x293bac) {
            ctx->pc = 0x293BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x293BACu;
            // 0x293bb0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x293BB4u;
            goto label_293bb4;
        }
    }
    ctx->pc = 0x293BB4u;
label_293bb4:
    // 0x293bb4: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x293bb4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x293bb8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x293bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x293bbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x293bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293bc0: 0x3012  mflo        $a2
    ctx->pc = 0x293bc0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x293bc4: 0x3810  mfhi        $a3
    ctx->pc = 0x293bc4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x293bc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x293BC8u;
    SET_GPR_U32(ctx, 31, 0x293BD0u);
    ctx->pc = 0x293BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293BC8u;
    // 0x293bcc: 0x24a5d150  addiu       $a1, $a1, -0x2EB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x293BC8u, 0x293BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293BD0u;
label_293bd0:
    // 0x293bd0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x293bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x293bd4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x293bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x293bd8: 0x2610d158  addiu       $s0, $s0, -0x2EA8
    ctx->pc = 0x293bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955352));
    // 0x293bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x293bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293be0: 0x24c600a0  addiu       $a2, $a2, 0xA0
    ctx->pc = 0x293be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    // 0x293be4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x293BE4u;
    SET_GPR_U32(ctx, 31, 0x293BECu);
    ctx->pc = 0x293BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293BE4u;
    // 0x293be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x293BE4u, 0x293BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293BECu;
label_293bec:
    // 0x293bec: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x293becu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x293bf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x293bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293bf4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x293BF4u;
    SET_GPR_U32(ctx, 31, 0x293BFCu);
    ctx->pc = 0x293BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293BF4u;
    // 0x293bf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x293BF4u, 0x293BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293BFCu;
label_293bfc:
    // 0x293bfc: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x293bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x293c00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x293c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293c04: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x293C04u;
    SET_GPR_U32(ctx, 31, 0x293C0Cu);
    ctx->pc = 0x293C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293C04u;
    // 0x293c08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x293C04u, 0x293C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293C0Cu;
label_293c0c:
    // 0x293c0c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x293C0Cu;
    {
        const bool branch_taken_0x293c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293C0Cu;
        // 0x293c10: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293c0c) {
            ctx->pc = 0x293C6Cu;
            goto label_293c6c;
        }
    }
    ctx->pc = 0x293C14u;
label_293c14:
    // 0x293c14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x293c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x293c18: 0x2446d148  addiu       $a2, $v0, -0x2EB8
    ctx->pc = 0x293c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955336));
    // 0x293c1c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x293c1cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D148u));
    // 0x293c20: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x293c20u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D149u));
    // 0x293c24: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x293c24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x293c28: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x293c28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x293c2c: 0x2446d148  addiu       $a2, $v0, -0x2EB8
    ctx->pc = 0x293c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955336));
    // 0x293c30: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x293c30u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D148u));
    // 0x293c34: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x293c34u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D149u));
    // 0x293c38: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x293c38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x293c3c: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x293c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x293c40: 0x2446d148  addiu       $a2, $v0, -0x2EB8
    ctx->pc = 0x293c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955336));
    // 0x293c44: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x293c44u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D148u));
    // 0x293c48: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x293c48u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D149u));
    // 0x293c4c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x293c4cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x293c50: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x293c50u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x293c54: 0x2446d148  addiu       $a2, $v0, -0x2EB8
    ctx->pc = 0x293c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955336));
    // 0x293c58: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x293c58u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D148u));
    // 0x293c5c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x293c5cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D149u));
    // 0x293c60: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x293c60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x293c64: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x293c64u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x293c68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x293c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_293c6c:
    // 0x293c6c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x293c6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x293c70: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x293c70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x293c74: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x293c74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x293c78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x293c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x293C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293C7Cu;
        // 0x293c80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293C84u;
    // 0x293c84: 0x0  nop
    ctx->pc = 0x293c84u;
    // NOP
}
