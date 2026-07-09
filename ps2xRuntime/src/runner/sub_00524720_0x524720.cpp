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

// Function: sub_00524720
// Address: 0x524720 - 0x5247d0
void sub_00524720_0x524720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00524720_0x524720");
#endif

    switch (ctx->pc) {
        case 0x524744u: goto label_524744;
        case 0x52474cu: goto label_52474c;
        case 0x524754u: goto label_524754;
        case 0x524770u: goto label_524770;
        case 0x524790u: goto label_524790;
        case 0x52479cu: goto label_52479c;
        case 0x5247a4u: goto label_5247a4;
        case 0x5247acu: goto label_5247ac;
        case 0x5247b8u: goto label_5247b8;
        default: break;
    }

    ctx->pc = 0x524720u;

    // 0x524720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x524720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x524724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x524724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524728: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x524728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52472c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x52472cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x524730: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x524730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524734: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x524734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x524738: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x524738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x52473c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x52473Cu;
    SET_GPR_U32(ctx, 31, 0x524744u);
    ctx->pc = 0x524740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52473Cu;
    // 0x524740: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x52473Cu, 0x524744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524744u;
label_524744:
    // 0x524744: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x524744u;
    SET_GPR_U32(ctx, 31, 0x52474Cu);
    ctx->pc = 0x524748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524744u;
    // 0x524748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x524744u, 0x52474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52474Cu;
label_52474c:
    // 0x52474c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x52474Cu;
    SET_GPR_U32(ctx, 31, 0x524754u);
    ctx->pc = 0x524750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52474Cu;
    // 0x524750: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52474Cu, 0x524754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524754u;
label_524754:
    // 0x524754: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x524754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524758: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x524758u;
    {
        const bool branch_taken_0x524758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x524758) {
            ctx->pc = 0x52475Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x524758u;
            // 0x52475c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5247BCu;
            goto label_5247bc;
        }
    }
    ctx->pc = 0x524760u;
    // 0x524760: 0xae11010c  sw          $s1, 0x10C($s0)
    ctx->pc = 0x524760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 17));
    // 0x524764: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x524764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524768: 0xc149228  jal         func_5248A0
    ctx->pc = 0x524768u;
    SET_GPR_U32(ctx, 31, 0x524770u);
    ctx->pc = 0x52476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524768u;
    // 0x52476c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5248A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5248A0u, 0x524768u, 0x524770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524770u;
label_524770:
    // 0x524770: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x524770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x524774: 0xe60000f8  swc1        $f0, 0xF8($s0)
    ctx->pc = 0x524774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 248), bits); }
    // 0x524778: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x524778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52477c: 0xe60100fc  swc1        $f1, 0xFC($s0)
    ctx->pc = 0x52477cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 252), bits); }
    // 0x524780: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x524780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x524784: 0xae000110  sw          $zero, 0x110($s0)
    ctx->pc = 0x524784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 0));
    // 0x524788: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x524788u;
    SET_GPR_U32(ctx, 31, 0x524790u);
    ctx->pc = 0x52478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524788u;
    // 0x52478c: 0xe6000100  swc1        $f0, 0x100($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x524788u, 0x524790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524790u;
label_524790:
    // 0x524790: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x524790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524794: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x524794u;
    SET_GPR_U32(ctx, 31, 0x52479Cu);
    ctx->pc = 0x524798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524794u;
    // 0x524798: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x524794u, 0x52479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52479Cu;
label_52479c:
    // 0x52479c: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x52479Cu;
    SET_GPR_U32(ctx, 31, 0x5247A4u);
    ctx->pc = 0x5247A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52479Cu;
    // 0x5247a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x52479Cu, 0x5247A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5247A4u;
label_5247a4:
    // 0x5247a4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5247A4u;
    SET_GPR_U32(ctx, 31, 0x5247ACu);
    ctx->pc = 0x5247A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5247A4u;
    // 0x5247a8: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5247A4u, 0x5247ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5247ACu;
label_5247ac:
    // 0x5247ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5247acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5247b0: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5247B0u;
    SET_GPR_U32(ctx, 31, 0x5247B8u);
    ctx->pc = 0x5247B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5247B0u;
    // 0x5247b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5247B0u, 0x5247B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5247B8u;
label_5247b8:
    // 0x5247b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5247b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5247bc:
    // 0x5247bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5247bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5247c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5247c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5247c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5247C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5247C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5247C4u;
        // 0x5247c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5247C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5247CCu;
    // 0x5247cc: 0x0  nop
    ctx->pc = 0x5247ccu;
    // NOP
}
