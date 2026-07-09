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

// Function: sub_0046CCB8
// Address: 0x46ccb8 - 0x46cdc8
void sub_0046CCB8_0x46ccb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046CCB8_0x46ccb8");
#endif

    switch (ctx->pc) {
        case 0x46cd1cu: goto label_46cd1c;
        case 0x46cd34u: goto label_46cd34;
        case 0x46cd44u: goto label_46cd44;
        case 0x46cd5cu: goto label_46cd5c;
        case 0x46cd64u: goto label_46cd64;
        case 0x46cd74u: goto label_46cd74;
        case 0x46cd84u: goto label_46cd84;
        case 0x46cda0u: goto label_46cda0;
        default: break;
    }

    ctx->pc = 0x46ccb8u;

    // 0x46ccb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x46ccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x46ccbc: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x46ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46ccc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x46ccc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x46ccc4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x46ccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x46ccc8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46ccc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cccc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x46ccccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x46ccd0: 0x2422818  mult        $a1, $s2, $v0
    ctx->pc = 0x46ccd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x46ccd4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x46ccd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x46ccd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x46ccd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x46ccdc: 0x24733590  addiu       $s3, $v1, 0x3590
    ctx->pc = 0x46ccdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 13712));
    // 0x46cce0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x46cce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x46cce4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x46cce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x46cce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46cce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ccec: 0xb3a821  addu        $s5, $a1, $s3
    ctx->pc = 0x46ccecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x46ccf0: 0x92a20038  lbu         $v0, 0x38($s5)
    ctx->pc = 0x46ccf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x46ccf4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x46CCF4u;
    {
        const bool branch_taken_0x46ccf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CCF4u;
        // 0x46ccf8: 0x2662000c  addiu       $v0, $s3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ccf4) {
            ctx->pc = 0x46CDA0u;
            goto label_46cda0;
        }
    }
    ctx->pc = 0x46CCFCu;
    // 0x46ccfc: 0x26630018  addiu       $v1, $s3, 0x18
    ctx->pc = 0x46ccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x46cd00: 0xa2a021  addu        $s4, $a1, $v0
    ctx->pc = 0x46cd00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x46cd04: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x46cd04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x46cd08: 0x8e910000  lw          $s1, 0x0($s4)
    ctx->pc = 0x46cd08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x46cd0c: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x46cd0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46cd10: 0xc60d0004  lwc1        $f13, 0x4($s0)
    ctx->pc = 0x46cd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x46cd14: 0xc1fd276  jal         func_7F49D8
    ctx->pc = 0x46CD14u;
    SET_GPR_U32(ctx, 31, 0x46CD1Cu);
    ctx->pc = 0x46CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CD14u;
    // 0x46cd18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49D8u, 0x46CD14u, 0x46CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CD1Cu;
label_46cd1c:
    // 0x46cd1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x46cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46cd20: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46CD20u;
    {
        const bool branch_taken_0x46cd20 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x46CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CD20u;
        // 0x46cd24: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cd20) {
            ctx->pc = 0x46CD38u;
            goto label_46cd38;
        }
    }
    ctx->pc = 0x46CD28u;
    // 0x46cd28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46cd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cd2c: 0xc1fd27a  jal         func_7F49E8
    ctx->pc = 0x46CD2Cu;
    SET_GPR_U32(ctx, 31, 0x46CD34u);
    ctx->pc = 0x46CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CD2Cu;
    // 0x46cd30: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F49E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F49E8u, 0x46CD2Cu, 0x46CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CD34u;
label_46cd34:
    // 0x46cd34: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x46cd34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_46cd38:
    // 0x46cd38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46cd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cd3c: 0xc1fd292  jal         func_7F4A48
    ctx->pc = 0x46CD3Cu;
    SET_GPR_U32(ctx, 31, 0x46CD44u);
    ctx->pc = 0x46CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CD3Cu;
    // 0x46cd40: 0xc60d000c  lwc1        $f13, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A48u, 0x46CD3Cu, 0x46CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CD44u;
label_46cd44:
    // 0x46cd44: 0xc60e0018  lwc1        $f14, 0x18($s0)
    ctx->pc = 0x46cd44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x46cd48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cd4c: 0xc60f001c  lwc1        $f15, 0x1C($s0)
    ctx->pc = 0x46cd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x46cd50: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x46cd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x46cd54: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x46CD54u;
    SET_GPR_U32(ctx, 31, 0x46CD5Cu);
    ctx->pc = 0x46CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CD54u;
    // 0x46cd58: 0xc60d0014  lwc1        $f13, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x46CD54u, 0x46CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CD5Cu;
label_46cd5c:
    // 0x46cd5c: 0xc11b6d8  jal         func_46DB60
    ctx->pc = 0x46CD5Cu;
    SET_GPR_U32(ctx, 31, 0x46CD64u);
    ctx->pc = 0x46CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CD5Cu;
    // 0x46cd60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DB60u, 0x46CD5Cu, 0x46CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CD64u;
label_46cd64:
    // 0x46cd64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46cd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cd68: 0xc60d0014  lwc1        $f13, 0x14($s0)
    ctx->pc = 0x46cd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x46cd6c: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x46CD6Cu;
    SET_GPR_U32(ctx, 31, 0x46CD74u);
    ctx->pc = 0x46CD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CD6Cu;
    // 0x46cd70: 0xc48c0020  lwc1        $f12, 0x20($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x46CD6Cu, 0x46CD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CD74u;
label_46cd74:
    // 0x46cd74: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x46cd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x46cd78: 0x3c050047  lui         $a1, 0x47
    ctx->pc = 0x46cd78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)71 << 16));
    // 0x46cd7c: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x46CD7Cu;
    SET_GPR_U32(ctx, 31, 0x46CD84u);
    ctx->pc = 0x46CD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CD7Cu;
    // 0x46cd80: 0x24a5c388  addiu       $a1, $a1, -0x3C78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x46CD7Cu, 0x46CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CD84u;
label_46cd84:
    // 0x46cd84: 0xa2a00038  sb          $zero, 0x38($s5)
    ctx->pc = 0x46cd84u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x46cd88: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x46cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x46cd8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46cd90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x46CD90u;
    {
        const bool branch_taken_0x46cd90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CD90u;
        // 0x46cd94: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cd90) {
            ctx->pc = 0x46CDA0u;
            goto label_46cda0;
        }
    }
    ctx->pc = 0x46CD98u;
    // 0x46cd98: 0xc1d32ca  jal         func_74CB28
    ctx->pc = 0x46CD98u;
    SET_GPR_U32(ctx, 31, 0x46CDA0u);
    ctx->pc = 0x74CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CB28u, 0x46CD98u, 0x46CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CDA0u;
label_46cda0:
    // 0x46cda0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x46cda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46cda4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46cda4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46cda8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x46cda8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46cdac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x46cdacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46cdb0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x46cdb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46cdb4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x46cdb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46cdb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46cdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46cdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x46CDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CDBCu;
        // 0x46cdc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CDC4u;
    // 0x46cdc4: 0x0  nop
    ctx->pc = 0x46cdc4u;
    // NOP
}
