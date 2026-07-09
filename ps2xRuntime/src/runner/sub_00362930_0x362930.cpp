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

// Function: sub_00362930
// Address: 0x362930 - 0x362a00
void sub_00362930_0x362930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00362930_0x362930");
#endif

    switch (ctx->pc) {
        case 0x362980u: goto label_362980;
        case 0x362988u: goto label_362988;
        case 0x362990u: goto label_362990;
        case 0x3629a4u: goto label_3629a4;
        case 0x3629c8u: goto label_3629c8;
        case 0x3629d4u: goto label_3629d4;
        default: break;
    }

    ctx->pc = 0x362930u;

    // 0x362930: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x362930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x362934: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x362934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x362938: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x362938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x36293c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x362940: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x362940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x362944: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x362944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362948: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x362948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x36294c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36294cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x362950: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x362950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362954: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x362954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x362958: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x362958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36295c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x36295cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x362960: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x362960u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x362968: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x362968u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36296c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x36296cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362970: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x362970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x362974: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x362974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x362978: 0xc0d880a  jal         func_362028
    ctx->pc = 0x362978u;
    SET_GPR_U32(ctx, 31, 0x362980u);
    ctx->pc = 0x36297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362978u;
    // 0x36297c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362028u, 0x362978u, 0x362980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362980u;
label_362980:
    // 0x362980: 0xc117a02  jal         func_45E808
    ctx->pc = 0x362980u;
    SET_GPR_U32(ctx, 31, 0x362988u);
    ctx->pc = 0x362984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362980u;
    // 0x362984: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x362980u, 0x362988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362988u;
label_362988:
    // 0x362988: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x362988u;
    SET_GPR_U32(ctx, 31, 0x362990u);
    ctx->pc = 0x36298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362988u;
    // 0x36298c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x362988u, 0x362990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362990u;
label_362990:
    // 0x362990: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x362990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x362994: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x362994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x362998: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36299c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36299Cu;
    SET_GPR_U32(ctx, 31, 0x3629A4u);
    ctx->pc = 0x3629A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36299Cu;
    // 0x3629a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36299Cu, 0x3629A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3629A4u;
label_3629a4:
    // 0x3629a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3629a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629a8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3629a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629ac: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3629acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629b0: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x3629b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629b4: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x3629b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3629b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629bc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x3629bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629c0: 0xc0d8a0a  jal         func_362828
    ctx->pc = 0x3629C0u;
    SET_GPR_U32(ctx, 31, 0x3629C8u);
    ctx->pc = 0x3629C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3629C0u;
    // 0x3629c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362828u, 0x3629C0u, 0x3629C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3629C8u;
label_3629c8:
    // 0x3629c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3629c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3629cc: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3629CCu;
    SET_GPR_U32(ctx, 31, 0x3629D4u);
    ctx->pc = 0x3629D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3629CCu;
    // 0x3629d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3629CCu, 0x3629D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3629D4u;
label_3629d4:
    // 0x3629d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3629d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3629d8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3629d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3629dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3629dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3629e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3629e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3629e4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3629e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3629e8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3629e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3629ec: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3629ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3629f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3629f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3629f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3629F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3629F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3629F4u;
        // 0x3629f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3629F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3629FCu;
    // 0x3629fc: 0x0  nop
    ctx->pc = 0x3629fcu;
    // NOP
}
