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

// Function: sub_003278E0
// Address: 0x3278e0 - 0x327a30
void sub_003278E0_0x3278e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003278E0_0x3278e0");
#endif

    switch (ctx->pc) {
        case 0x3278e0u: goto label_3278e0;
        case 0x3278e4u: goto label_3278e4;
        case 0x3278e8u: goto label_3278e8;
        case 0x3278ecu: goto label_3278ec;
        case 0x3278f0u: goto label_3278f0;
        case 0x3278f4u: goto label_3278f4;
        case 0x3278f8u: goto label_3278f8;
        case 0x3278fcu: goto label_3278fc;
        case 0x327900u: goto label_327900;
        case 0x327904u: goto label_327904;
        case 0x327908u: goto label_327908;
        case 0x32790cu: goto label_32790c;
        case 0x327910u: goto label_327910;
        case 0x327914u: goto label_327914;
        case 0x327918u: goto label_327918;
        case 0x32791cu: goto label_32791c;
        case 0x327920u: goto label_327920;
        case 0x327924u: goto label_327924;
        case 0x327928u: goto label_327928;
        case 0x32792cu: goto label_32792c;
        case 0x327930u: goto label_327930;
        case 0x327934u: goto label_327934;
        case 0x327938u: goto label_327938;
        case 0x32793cu: goto label_32793c;
        case 0x327940u: goto label_327940;
        case 0x327944u: goto label_327944;
        case 0x327948u: goto label_327948;
        case 0x32794cu: goto label_32794c;
        case 0x327950u: goto label_327950;
        case 0x327954u: goto label_327954;
        case 0x327958u: goto label_327958;
        case 0x32795cu: goto label_32795c;
        case 0x327960u: goto label_327960;
        case 0x327964u: goto label_327964;
        case 0x327968u: goto label_327968;
        case 0x32796cu: goto label_32796c;
        case 0x327970u: goto label_327970;
        case 0x327974u: goto label_327974;
        case 0x327978u: goto label_327978;
        case 0x32797cu: goto label_32797c;
        case 0x327980u: goto label_327980;
        case 0x327984u: goto label_327984;
        case 0x327988u: goto label_327988;
        case 0x32798cu: goto label_32798c;
        case 0x327990u: goto label_327990;
        case 0x327994u: goto label_327994;
        case 0x327998u: goto label_327998;
        case 0x32799cu: goto label_32799c;
        case 0x3279a0u: goto label_3279a0;
        case 0x3279a4u: goto label_3279a4;
        case 0x3279a8u: goto label_3279a8;
        case 0x3279acu: goto label_3279ac;
        case 0x3279b0u: goto label_3279b0;
        case 0x3279b4u: goto label_3279b4;
        case 0x3279b8u: goto label_3279b8;
        case 0x3279bcu: goto label_3279bc;
        case 0x3279c0u: goto label_3279c0;
        case 0x3279c4u: goto label_3279c4;
        case 0x3279c8u: goto label_3279c8;
        case 0x3279ccu: goto label_3279cc;
        case 0x3279d0u: goto label_3279d0;
        case 0x3279d4u: goto label_3279d4;
        case 0x3279d8u: goto label_3279d8;
        case 0x3279dcu: goto label_3279dc;
        case 0x3279e0u: goto label_3279e0;
        case 0x3279e4u: goto label_3279e4;
        case 0x3279e8u: goto label_3279e8;
        case 0x3279ecu: goto label_3279ec;
        case 0x3279f0u: goto label_3279f0;
        case 0x3279f4u: goto label_3279f4;
        case 0x3279f8u: goto label_3279f8;
        case 0x3279fcu: goto label_3279fc;
        case 0x327a00u: goto label_327a00;
        case 0x327a04u: goto label_327a04;
        case 0x327a08u: goto label_327a08;
        case 0x327a0cu: goto label_327a0c;
        case 0x327a10u: goto label_327a10;
        case 0x327a14u: goto label_327a14;
        case 0x327a18u: goto label_327a18;
        case 0x327a1cu: goto label_327a1c;
        case 0x327a20u: goto label_327a20;
        case 0x327a24u: goto label_327a24;
        case 0x327a28u: goto label_327a28;
        case 0x327a2cu: goto label_327a2c;
        default: break;
    }

    ctx->pc = 0x3278e0u;

label_3278e0:
    // 0x3278e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3278e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3278e4:
    // 0x3278e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3278e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3278e8:
    // 0x3278e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3278e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3278ec:
    // 0x3278ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3278ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3278f0:
    // 0x3278f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3278f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3278f4:
    // 0x3278f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3278f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3278f8:
    // 0x3278f8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3278f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3278fc:
    // 0x3278fc: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_327900:
    if (ctx->pc == 0x327900u) {
        ctx->pc = 0x327900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3278FCu;
        // 0x327900: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327904u;
        goto label_327904;
    }
    ctx->pc = 0x3278FCu;
    {
        const bool branch_taken_0x3278fc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x327900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3278FCu;
        // 0x327900: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3278fc) {
            ctx->pc = 0x327944u;
            goto label_327944;
        }
    }
    ctx->pc = 0x327904u;
label_327904:
    // 0x327904: 0x26120014  addiu       $s2, $s0, 0x14
    ctx->pc = 0x327904u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_327908:
    // 0x327908: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x327908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_32790c:
    // 0x32790c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x32790cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_327910:
    // 0x327910: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x327910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_327914:
    // 0x327914: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x327914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_327918:
    // 0x327918: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x327918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_32791c:
    // 0x32791c: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x32791cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_327920:
    // 0x327920: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x327920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_327924:
    // 0x327924: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x327924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_327928:
    // 0x327928: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x327928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_32792c:
    // 0x32792c: 0xa0f809  jalr        $a1
label_327930:
    if (ctx->pc == 0x327930u) {
        ctx->pc = 0x327930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32792Cu;
        // 0x327930: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327934u;
        goto label_327934;
    }
    ctx->pc = 0x32792Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x327934u);
        ctx->pc = 0x327930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32792Cu;
        // 0x327930: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32792Cu, 0x327934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327934u;
label_327934:
    // 0x327934: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x327934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_327938:
    // 0x327938: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x327938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_32793c:
    // 0x32793c: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_327940:
    if (ctx->pc == 0x327940u) {
        ctx->pc = 0x327940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32793Cu;
        // 0x327940: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327944u;
        goto label_327944;
    }
    ctx->pc = 0x32793Cu;
    {
        const bool branch_taken_0x32793c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x327940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32793Cu;
        // 0x327940: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32793c) {
            ctx->pc = 0x327908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_327908;
        }
    }
    ctx->pc = 0x327944u;
label_327944:
    // 0x327944: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x327944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_327948:
    // 0x327948: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x327948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32794c:
    // 0x32794c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32794cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327950:
    // 0x327950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327954:
    // 0x327954: 0x3e00008  jr          $ra
label_327958:
    if (ctx->pc == 0x327958u) {
        ctx->pc = 0x327958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327954u;
        // 0x327958: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32795Cu;
        goto label_32795c;
    }
    ctx->pc = 0x327954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327954u;
        // 0x327958: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32795Cu;
label_32795c:
    // 0x32795c: 0x0  nop
    ctx->pc = 0x32795cu;
    // NOP
label_327960:
    // 0x327960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x327960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_327964:
    // 0x327964: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x327964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_327968:
    // 0x327968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32796c:
    // 0x32796c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32796cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327970:
    // 0x327970: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327974:
    // 0x327974: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_327978:
    if (ctx->pc == 0x327978u) {
        ctx->pc = 0x327978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327974u;
        // 0x327978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32797Cu;
        goto label_32797c;
    }
    ctx->pc = 0x327974u;
    {
        const bool branch_taken_0x327974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327974u;
        // 0x327978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327974) {
            ctx->pc = 0x327988u;
            goto label_327988;
        }
    }
    ctx->pc = 0x32797Cu;
label_32797c:
    // 0x32797c: 0xc0c44c0  jal         func_311300
label_327980:
    if (ctx->pc == 0x327980u) {
        ctx->pc = 0x327984u;
        goto label_327984;
    }
    ctx->pc = 0x32797Cu;
    SET_GPR_U32(ctx, 31, 0x327984u);
    ctx->pc = 0x311300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311300u, 0x32797Cu, 0x327984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327984u;
label_327984:
    // 0x327984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_327988:
    // 0x327988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32798c:
    // 0x32798c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x32798cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_327990:
    // 0x327990: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x327990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327994:
    // 0x327994: 0x3e00008  jr          $ra
label_327998:
    if (ctx->pc == 0x327998u) {
        ctx->pc = 0x327998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327994u;
        // 0x327998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32799Cu;
        goto label_32799c;
    }
    ctx->pc = 0x327994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327994u;
        // 0x327998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32799Cu;
label_32799c:
    // 0x32799c: 0x0  nop
    ctx->pc = 0x32799cu;
    // NOP
label_3279a0:
    // 0x3279a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3279a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3279a4:
    // 0x3279a4: 0x0  nop
    ctx->pc = 0x3279a4u;
    // NOP
label_3279a8:
    // 0x3279a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3279a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3279ac:
    // 0x3279ac: 0x0  nop
    ctx->pc = 0x3279acu;
    // NOP
label_3279b0:
    // 0x3279b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3279b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3279b4:
    // 0x3279b4: 0x0  nop
    ctx->pc = 0x3279b4u;
    // NOP
label_3279b8:
    // 0x3279b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3279b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3279bc:
    // 0x3279bc: 0x0  nop
    ctx->pc = 0x3279bcu;
    // NOP
label_3279c0:
    // 0x3279c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3279c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3279c4:
    // 0x3279c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3279c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3279c8:
    // 0x3279c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3279c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3279cc:
    // 0x3279cc: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x3279ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_3279d0:
    // 0x3279d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3279d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3279d4:
    // 0x3279d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3279d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3279d8:
    // 0x3279d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3279d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3279dc:
    // 0x3279dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3279dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3279e0:
    // 0x3279e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3279e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3279e4:
    // 0x3279e4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3279e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3279e8:
    // 0x3279e8: 0xc0c4480  jal         func_311200
label_3279ec:
    if (ctx->pc == 0x3279ECu) {
        ctx->pc = 0x3279ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3279E8u;
        // 0x3279ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3279F0u;
        goto label_3279f0;
    }
    ctx->pc = 0x3279E8u;
    SET_GPR_U32(ctx, 31, 0x3279F0u);
    ctx->pc = 0x3279ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3279E8u;
    // 0x3279ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3279E8u, 0x3279F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3279F0u;
label_3279f0:
    // 0x3279f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3279f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3279f4:
    // 0x3279f4: 0xc0ca372  jal         func_328DC8
label_3279f8:
    if (ctx->pc == 0x3279F8u) {
        ctx->pc = 0x3279F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3279F4u;
        // 0x3279f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3279FCu;
        goto label_3279fc;
    }
    ctx->pc = 0x3279F4u;
    SET_GPR_U32(ctx, 31, 0x3279FCu);
    ctx->pc = 0x3279F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3279F4u;
    // 0x3279f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3279F4u, 0x3279FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3279FCu;
label_3279fc:
    // 0x3279fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3279fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_327a00:
    // 0x327a00: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_327a04:
    if (ctx->pc == 0x327A04u) {
        ctx->pc = 0x327A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A00u;
        // 0x327a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327A08u;
        goto label_327a08;
    }
    ctx->pc = 0x327A00u;
    {
        const bool branch_taken_0x327a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A00u;
        // 0x327a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327a00) {
            ctx->pc = 0x327A10u;
            goto label_327a10;
        }
    }
    ctx->pc = 0x327A08u;
label_327a08:
    // 0x327a08: 0xc0b615a  jal         func_2D8568
label_327a0c:
    if (ctx->pc == 0x327A0Cu) {
        ctx->pc = 0x327A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A08u;
        // 0x327a0c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327A10u;
        goto label_327a10;
    }
    ctx->pc = 0x327A08u;
    SET_GPR_U32(ctx, 31, 0x327A10u);
    ctx->pc = 0x327A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327A08u;
    // 0x327a0c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x327A08u, 0x327A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327A10u;
label_327a10:
    // 0x327a10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327a14:
    // 0x327a14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327a18:
    // 0x327a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327a1c:
    // 0x327a1c: 0x3e00008  jr          $ra
label_327a20:
    if (ctx->pc == 0x327A20u) {
        ctx->pc = 0x327A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A1Cu;
        // 0x327a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327A24u;
        goto label_327a24;
    }
    ctx->pc = 0x327A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327A1Cu;
        // 0x327a20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327A24u;
label_327a24:
    // 0x327a24: 0x0  nop
    ctx->pc = 0x327a24u;
    // NOP
label_327a28:
    // 0x327a28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x327a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_327a2c:
    // 0x327a2c: 0x0  nop
    ctx->pc = 0x327a2cu;
    // NOP
}
