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

// Function: FUN_003dcd40
// Address: 0x3dcd40 - 0x3dce88
void FUN_003dcd40_0x3dcd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dcd40_0x3dcd40");
#endif

    switch (ctx->pc) {
        case 0x3dcd8cu: goto label_3dcd8c;
        case 0x3dcdc8u: goto label_3dcdc8;
        case 0x3dce20u: goto label_3dce20;
        case 0x3dce40u: goto label_3dce40;
        case 0x3dce6cu: goto label_3dce6c;
        default: break;
    }

    ctx->pc = 0x3dcd40u;

    // 0x3dcd40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3dcd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3dcd44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3dcd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3dcd48: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3dcd48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcd4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3dcd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3dcd50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3dcd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3dcd54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3dcd54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcd58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3dcd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3dcd5c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3dcd5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcd60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3dcd60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3dcd64: 0x2a22000a  slti        $v0, $s1, 0xA
    ctx->pc = 0x3dcd64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x3dcd68: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3DCD68u;
    {
        const bool branch_taken_0x3dcd68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCD68u;
        // 0x3dcd6c: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcd68) {
            ctx->pc = 0x3DCDB0u;
            goto label_3dcdb0;
        }
    }
    ctx->pc = 0x3DCD70u;
    // 0x3dcd70: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DCD70u;
    {
        const bool branch_taken_0x3dcd70 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3DCD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCD70u;
        // 0x3dcd74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcd70) {
            ctx->pc = 0x3DCD80u;
            goto label_3dcd80;
        }
    }
    ctx->pc = 0x3DCD78u;
    // 0x3dcd78: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3DCD78u;
    {
        const bool branch_taken_0x3dcd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCD78u;
        // 0x3dcd7c: 0x111823  negu        $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcd78) {
            ctx->pc = 0x3DCDB0u;
            goto label_3dcdb0;
        }
    }
    ctx->pc = 0x3DCD80u;
label_3dcd80:
    // 0x3dcd80: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3dcd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcd84: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DCD84u;
    SET_GPR_U32(ctx, 31, 0x3DCD8Cu);
    ctx->pc = 0x3DCD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCD84u;
    // 0x3dcd88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DCD84u, 0x3DCD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCD8Cu;
label_3dcd8c:
    // 0x3dcd8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dcd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcd90: 0x10a00036  beqz        $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x3DCD90u;
    {
        const bool branch_taken_0x3dcd90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCD90u;
        // 0x3dcd94: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcd90) {
            ctx->pc = 0x3DCE6Cu;
            goto label_3dce6c;
        }
    }
    ctx->pc = 0x3DCD98u;
    // 0x3dcd98: 0x26220030  addiu       $v0, $s1, 0x30
    ctx->pc = 0x3dcd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x3dcd9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dcd9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcda0: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dcda0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dcda4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3dcda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcda8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x3DCDA8u;
    {
        const bool branch_taken_0x3dcda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCDA8u;
        // 0x3dcdac: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcda8) {
            ctx->pc = 0x3DCE64u;
            goto label_3dce64;
        }
    }
    ctx->pc = 0x3DCDB0u;
label_3dcdb0:
    // 0x3dcdb0: 0xa3a0000b  sb          $zero, 0xB($sp)
    ctx->pc = 0x3dcdb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dcdb4: 0x27b0000b  addiu       $s0, $sp, 0xB
    ctx->pc = 0x3dcdb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 11));
    // 0x3dcdb8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x3dcdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3dcdbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3dcdbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcdc0: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x3dcdc0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x3dcdc4: 0x0  nop
    ctx->pc = 0x3dcdc4u;
    // NOP
label_3dcdc8:
    // 0x3dcdc8: 0x50860001  beql        $a0, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DCDC8u;
    {
        const bool branch_taken_0x3dcdc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x3dcdc8) {
            ctx->pc = 0x3DCDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCDC8u;
            // 0x3dcdcc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCDD0u;
            goto label_3dcdd0;
        }
    }
    ctx->pc = 0x3DCDD0u;
label_3dcdd0:
    // 0x3dcdd0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dcdd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dcdd4: 0x1010  mfhi        $v0
    ctx->pc = 0x3dcdd4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3dcdd8: 0x1812  mflo        $v1
    ctx->pc = 0x3dcdd8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x3dcddc: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3dcddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x3dcde0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3dcde0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dcde4: 0x50860001  beql        $a0, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DCDE4u;
    {
        const bool branch_taken_0x3dcde4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x3dcde4) {
            ctx->pc = 0x3DCDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCDE4u;
            // 0x3dcde8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCDECu;
            goto label_3dcdec;
        }
    }
    ctx->pc = 0x3DCDECu;
label_3dcdec:
    // 0x3dcdec: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3DCDECu;
    {
        const bool branch_taken_0x3dcdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dcdec) {
            ctx->pc = 0x3DCDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCDECu;
            // 0x3dcdf0: 0x64001b  divu        $zero, $v1, $a0 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcdc8;
        }
    }
    ctx->pc = 0x3DCDF4u;
    // 0x3dcdf4: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DCDF4u;
    {
        const bool branch_taken_0x3dcdf4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x3DCDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCDF4u;
        // 0x3dcdf8: 0x2602fff4  addiu       $v0, $s0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcdf4) {
            ctx->pc = 0x3DCE0Cu;
            goto label_3dce0c;
        }
    }
    ctx->pc = 0x3DCDFCu;
    // 0x3dcdfc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3dcdfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3dce00: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x3dce00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3dce04: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x3dce04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dce08: 0x2602fff4  addiu       $v0, $s0, -0xC
    ctx->pc = 0x3dce08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
label_3dce0c:
    // 0x3dce0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dce0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dce10: 0x3a23823  subu        $a3, $sp, $v0
    ctx->pc = 0x3dce10u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x3dce14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3dce14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dce18: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DCE18u;
    SET_GPR_U32(ctx, 31, 0x3DCE20u);
    ctx->pc = 0x3DCE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DCE18u;
    // 0x3dce1c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DCE18u, 0x3DCE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCE20u;
label_3dce20:
    // 0x3dce20: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3dce20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dce24: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DCE24u;
    {
        const bool branch_taken_0x3dce24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dce24) {
            ctx->pc = 0x3DCE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCE24u;
            // 0x3dce28: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCE34u;
            goto label_3dce34;
        }
    }
    ctx->pc = 0x3DCE2Cu;
    // 0x3dce2c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3DCE2Cu;
    {
        const bool branch_taken_0x3dce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCE2Cu;
        // 0x3dce30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dce2c) {
            ctx->pc = 0x3DCE6Cu;
            goto label_3dce6c;
        }
    }
    ctx->pc = 0x3DCE34u;
label_3dce34:
    // 0x3dce34: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3DCE34u;
    {
        const bool branch_taken_0x3dce34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCE34u;
        // 0x3dce38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dce34) {
            ctx->pc = 0x3DCE60u;
            goto label_3dce60;
        }
    }
    ctx->pc = 0x3DCE3Cu;
    // 0x3dce3c: 0x0  nop
    ctx->pc = 0x3dce3cu;
    // NOP
label_3dce40:
    // 0x3dce40: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3dce40u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dce44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dce44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dce48: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dce48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dce4c: 0x0  nop
    ctx->pc = 0x3dce4cu;
    // NOP
    // 0x3dce50: 0x0  nop
    ctx->pc = 0x3dce50u;
    // NOP
    // 0x3dce54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DCE54u;
    {
        const bool branch_taken_0x3dce54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCE54u;
        // 0x3dce58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dce54) {
            ctx->pc = 0x3DCE40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dce40;
        }
    }
    ctx->pc = 0x3DCE5Cu;
    // 0x3dce5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dce5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3dce60:
    // 0x3dce60: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3dce60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3dce64:
    // 0x3dce64: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DCE64u;
    SET_GPR_U32(ctx, 31, 0x3DCE6Cu);
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DCE64u, 0x3DCE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DCE6Cu;
label_3dce6c:
    // 0x3dce6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3dce6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dce70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3dce70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dce74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3dce74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dce78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3dce78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dce7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3dce7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dce80: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCE80u;
        // 0x3dce84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCE88u;
}
