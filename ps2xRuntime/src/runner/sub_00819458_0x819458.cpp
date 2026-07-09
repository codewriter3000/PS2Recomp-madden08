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

// Function: sub_00819458
// Address: 0x819458 - 0x819588
void sub_00819458_0x819458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819458_0x819458");
#endif

    switch (ctx->pc) {
        case 0x8194c0u: goto label_8194c0;
        case 0x8194f0u: goto label_8194f0;
        case 0x8194fcu: goto label_8194fc;
        case 0x81951cu: goto label_81951c;
        case 0x819534u: goto label_819534;
        default: break;
    }

    ctx->pc = 0x819458u;

    // 0x819458: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x819458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x81945c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x81945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x819460: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x819460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x819464: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x819464u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819468: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x819468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x81946c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x81946cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819470: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x819470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x819474: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x819474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x819478: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x819478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x81947c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x81947cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x819480: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x819480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x819484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819488: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x819488u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x81948c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x81948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x819490: 0x8ed70010  lw          $s7, 0x10($s6)
    ctx->pc = 0x819490u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x819494: 0x12e0002e  beqz        $s7, . + 4 + (0x2E << 2)
    ctx->pc = 0x819494u;
    {
        const bool branch_taken_0x819494 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x819498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819494u;
        // 0x819498: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819494) {
            ctx->pc = 0x819550u;
            goto label_819550;
        }
    }
    ctx->pc = 0x81949Cu;
    // 0x81949c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81949cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8194a0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x8194a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x8194a4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x8194a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x8194a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x8194a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x8194ac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x8194acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8194b0: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x8194b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8194b4: 0x26d30018  addiu       $s3, $s6, 0x18
    ctx->pc = 0x8194b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x8194b8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x8194b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8194bc: 0x26d00014  addiu       $s0, $s6, 0x14
    ctx->pc = 0x8194bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 20));
label_8194c0:
    // 0x8194c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8194c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8194c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8194c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8194c8: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8194C8u;
    {
        const bool branch_taken_0x8194c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8194c8) {
            ctx->pc = 0x8194CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8194C8u;
            // 0x8194cc: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8194E8u;
            goto label_8194e8;
        }
    }
    ctx->pc = 0x8194D0u;
    // 0x8194d0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x8194D0u;
    {
        const bool branch_taken_0x8194d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8194d0) {
            ctx->pc = 0x81951Cu;
            goto label_81951c;
        }
    }
    ctx->pc = 0x8194D8u;
    // 0x8194d8: 0x505e000a  beql        $v0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x8194D8u;
    {
        const bool branch_taken_0x8194d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        if (branch_taken_0x8194d8) {
            ctx->pc = 0x8194DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8194D8u;
            // 0x8194dc: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x819504u;
            goto label_819504;
        }
    }
    ctx->pc = 0x8194E0u;
    // 0x8194e0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8194E0u;
    {
        const bool branch_taken_0x8194e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8194e0) {
            ctx->pc = 0x81951Cu;
            goto label_81951c;
        }
    }
    ctx->pc = 0x8194E8u;
label_8194e8:
    // 0x8194e8: 0xc206580  jal         func_819600
    ctx->pc = 0x8194E8u;
    SET_GPR_U32(ctx, 31, 0x8194F0u);
    ctx->pc = 0x8194ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8194E8u;
    // 0x8194ec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819600u, 0x8194E8u, 0x8194F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8194F0u;
label_8194f0:
    // 0x8194f0: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x8194f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x8194f4: 0xc206458  jal         func_819160
    ctx->pc = 0x8194F4u;
    SET_GPR_U32(ctx, 31, 0x8194FCu);
    ctx->pc = 0x8194F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8194F4u;
    // 0x8194f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819160u, 0x8194F4u, 0x8194FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8194FCu;
label_8194fc:
    // 0x8194fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x8194FCu;
    {
        const bool branch_taken_0x8194fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8194fc) {
            ctx->pc = 0x81951Cu;
            goto label_81951c;
        }
    }
    ctx->pc = 0x819504u;
label_819504:
    // 0x819504: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x819504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819508: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x819508u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x81950c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x81950cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x819510: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x819510u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x819514: 0xc20648c  jal         func_819230
    ctx->pc = 0x819514u;
    SET_GPR_U32(ctx, 31, 0x81951Cu);
    ctx->pc = 0x819518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819514u;
    // 0x819518: 0xc60c001c  lwc1        $f12, 0x1C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x819230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819230u, 0x819514u, 0x81951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81951Cu;
label_81951c:
    // 0x81951c: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x81951cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x819520: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x819520u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x819524: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x819524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819528: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x819528u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x81952c: 0xc2064b2  jal         func_8192C8
    ctx->pc = 0x81952Cu;
    SET_GPR_U32(ctx, 31, 0x819534u);
    ctx->pc = 0x819530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81952Cu;
    // 0x819530: 0x26730020  addiu       $s3, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8192C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8192C8u, 0x81952Cu, 0x819534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819534u;
label_819534:
    // 0x819534: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x819534u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x819538: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x819538u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x81953c: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x81953cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x819540: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x819540u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x819544: 0x2b7102b  sltu        $v0, $s5, $s7
    ctx->pc = 0x819544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x819548: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x819548u;
    {
        const bool branch_taken_0x819548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819548u;
        // 0x81954c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x819548) {
            ctx->pc = 0x8194C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8194c0;
        }
    }
    ctx->pc = 0x819550u;
label_819550:
    // 0x819550: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x819550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x819554: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x819554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x819558: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x819558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x81955c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x81955cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x819560: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x819560u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x819564: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x819564u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x819568: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x819568u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81956c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x81956cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819570: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x819570u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819578: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x819578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x81957c: 0x3e00008  jr          $ra
    ctx->pc = 0x81957Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81957Cu;
        // 0x819580: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81957Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819584u;
    // 0x819584: 0x0  nop
    ctx->pc = 0x819584u;
    // NOP
}
