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

// Function: sub_00464108
// Address: 0x464108 - 0x464218
void sub_00464108_0x464108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00464108_0x464108");
#endif

    switch (ctx->pc) {
        case 0x464140u: goto label_464140;
        case 0x46414cu: goto label_46414c;
        case 0x46415cu: goto label_46415c;
        default: break;
    }

    ctx->pc = 0x464108u;

    // 0x464108: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x464108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x46410c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46410cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x464110: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x464110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x464114: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464118: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x464118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x46411c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x46411cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464120: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x464120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464124: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x464124u;
    {
        const bool branch_taken_0x464124 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x464128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464124u;
        // 0x464128: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464124) {
            ctx->pc = 0x464140u;
            goto label_464140;
        }
    }
    ctx->pc = 0x46412Cu;
    // 0x46412c: 0x26020038  addiu       $v0, $s0, 0x38
    ctx->pc = 0x46412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x464130: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x464130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464134: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x464134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x464138: 0xc119152  jal         func_464548
    ctx->pc = 0x464138u;
    SET_GPR_U32(ctx, 31, 0x464140u);
    ctx->pc = 0x46413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464138u;
    // 0x46413c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x464138u, 0x464140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464140u;
label_464140:
    // 0x464140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464144: 0xc1191d6  jal         func_464758
    ctx->pc = 0x464144u;
    SET_GPR_U32(ctx, 31, 0x46414Cu);
    ctx->pc = 0x464148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464144u;
    // 0x464148: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464758u, 0x464144u, 0x46414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46414Cu;
label_46414c:
    // 0x46414c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x46414cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464150: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x464150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x464154: 0xc119086  jal         func_464218
    ctx->pc = 0x464154u;
    SET_GPR_U32(ctx, 31, 0x46415Cu);
    ctx->pc = 0x464158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464154u;
    // 0x464158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464218u, 0x464154u, 0x46415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46415Cu;
label_46415c:
    // 0x46415c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x46415cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x464160: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x464160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x464164: 0x246a6760  addiu       $t2, $v1, 0x6760
    ctx->pc = 0x464164u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 26464));
    // 0x464168: 0x1640001d  bnez        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x464168u;
    {
        const bool branch_taken_0x464168 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x46416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464168u;
        // 0x46416c: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464168) {
            ctx->pc = 0x4641E0u;
            goto label_4641e0;
        }
    }
    ctx->pc = 0x464170u;
    // 0x464170: 0xdc686760  ld          $t0, 0x6760($v1)
    ctx->pc = 0x464170u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 26464)));
    // 0x464174: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x464174u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x464178: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x464178u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x46417c: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x46417cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x464180: 0xdd450030  ld          $a1, 0x30($t2)
    ctx->pc = 0x464180u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x464184: 0xdd490008  ld          $t1, 0x8($t2)
    ctx->pc = 0x464184u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x464188: 0xdd470020  ld          $a3, 0x20($t2)
    ctx->pc = 0x464188u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x46418c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x46418cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x464190: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x464190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x464194: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x464194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x464198: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x464198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x46419c: 0xffa50030  sd          $a1, 0x30($sp)
    ctx->pc = 0x46419cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 5));
    // 0x4641a0: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x4641a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x4641a4: 0xffa90008  sd          $t1, 0x8($sp)
    ctx->pc = 0x4641a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    // 0x4641a8: 0xffa70020  sd          $a3, 0x20($sp)
    ctx->pc = 0x4641a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 7));
    // 0x4641ac: 0xacdd0000  sw          $sp, 0x0($a2)
    ctx->pc = 0x4641acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 29));
    // 0x4641b0: 0x95450028  lhu         $a1, 0x28($t2)
    ctx->pc = 0x4641b0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x4641b4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x4641b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4641b8: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x4641b8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x4641bc: 0x2442ffc8  addiu       $v0, $v0, -0x38
    ctx->pc = 0x4641bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967240));
    // 0x4641c0: 0x95430018  lhu         $v1, 0x18($t2)
    ctx->pc = 0x4641c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x4641c4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4641c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4641c8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4641c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4641cc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4641ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4641d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4641d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4641d4: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x4641d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x4641d8: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x4641d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x4641dc: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x4641dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
label_4641e0:
    // 0x4641e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4641e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4641e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4641e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4641e8: 0x24426708  addiu       $v0, $v0, 0x6708
    ctx->pc = 0x4641e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26376));
    // 0x4641ec: 0x24636680  addiu       $v1, $v1, 0x6680
    ctx->pc = 0x4641ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26240));
    // 0x4641f0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x4641f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x4641f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4641f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4641f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x4641f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x4641fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4641fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x464200: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x464200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x464204: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x464204u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x464208: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x464208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46420c: 0x3e00008  jr          $ra
    ctx->pc = 0x46420Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46420Cu;
        // 0x464210: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46420Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464214u;
    // 0x464214: 0x0  nop
    ctx->pc = 0x464214u;
    // NOP
}
