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

// Function: sub_006924B8
// Address: 0x6924b8 - 0x692598
void sub_006924B8_0x6924b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006924B8_0x6924b8");
#endif

    switch (ctx->pc) {
        case 0x692520u: goto label_692520;
        case 0x692530u: goto label_692530;
        case 0x69253cu: goto label_69253c;
        case 0x692554u: goto label_692554;
        case 0x692568u: goto label_692568;
        default: break;
    }

    ctx->pc = 0x6924b8u;

    // 0x6924b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6924b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6924bc: 0x8f82b044  lw          $v0, -0x4FBC($gp)
    ctx->pc = 0x6924bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946884)));
    // 0x6924c0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6924c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6924c4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6924c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6924c8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6924c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6924cc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6924ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6924d0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6924d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6924d4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6924d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6924d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6924d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6924dc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6924dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6924e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6924e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6924e4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6924e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6924e8: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x6924e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6924ec: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x6924ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x6924f0: 0xa3a00051  sb          $zero, 0x51($sp)
    ctx->pc = 0x6924f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x6924f4: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x6924f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x6924f8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6924f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6924fc: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x6924FCu;
    {
        const bool branch_taken_0x6924fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x692500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6924FCu;
        // 0x692500: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6924fc) {
            ctx->pc = 0x69253Cu;
            goto label_69253c;
        }
    }
    ctx->pc = 0x692504u;
    // 0x692504: 0x8f88b048  lw          $t0, -0x4FB8($gp)
    ctx->pc = 0x692504u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946888)));
    // 0x692508: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x692508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69250c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x69250cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x692510: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x692510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692514: 0x24a5dbb8  addiu       $a1, $a1, -0x2448
    ctx->pc = 0x692514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958008));
    // 0x692518: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x692518u;
    SET_GPR_U32(ctx, 31, 0x692520u);
    ctx->pc = 0x69251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692518u;
    // 0x69251c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x692518u, 0x692520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692520u;
label_692520:
    // 0x692520: 0x8f84b048  lw          $a0, -0x4FB8($gp)
    ctx->pc = 0x692520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946888)));
    // 0x692524: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x692524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x692528: 0xc19939a  jal         func_664E68
    ctx->pc = 0x692528u;
    SET_GPR_U32(ctx, 31, 0x692530u);
    ctx->pc = 0x69252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692528u;
    // 0x69252c: 0x27a60051  addiu       $a2, $sp, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x692528u, 0x692530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692530u;
label_692530:
    // 0x692530: 0x93a40050  lbu         $a0, 0x50($sp)
    ctx->pc = 0x692530u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x692534: 0xc199280  jal         func_664A00
    ctx->pc = 0x692534u;
    SET_GPR_U32(ctx, 31, 0x69253Cu);
    ctx->pc = 0x692538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692534u;
    // 0x692538: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A00u, 0x692534u, 0x69253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69253Cu;
label_69253c:
    // 0x69253c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69253cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x692540: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x692540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692544: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x692544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692548: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x692548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69254c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69254Cu;
    SET_GPR_U32(ctx, 31, 0x692554u);
    ctx->pc = 0x692550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69254Cu;
    // 0x692550: 0x24a5dc58  addiu       $a1, $a1, -0x23A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69254Cu, 0x692554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692554u;
label_692554:
    // 0x692554: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x692554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x692558: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x692558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69255c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x69255cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692560: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x692560u;
    SET_GPR_U32(ctx, 31, 0x692568u);
    ctx->pc = 0x692564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692560u;
    // 0x692564: 0x24a5dc70  addiu       $a1, $a1, -0x2390 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x692560u, 0x692568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692568u;
label_692568:
    // 0x692568: 0xaf94b044  sw          $s4, -0x4FBC($gp)
    ctx->pc = 0x692568u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946884), GPR_U32(ctx, 20));
    // 0x69256c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x69256cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x692570: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x692570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x692574: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x692574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x692578: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x692578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69257c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x69257cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x692580: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x692580u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x692584: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x692584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x692588: 0xaf83b048  sw          $v1, -0x4FB8($gp)
    ctx->pc = 0x692588u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946888), GPR_U32(ctx, 3));
    // 0x69258c: 0x3e00008  jr          $ra
    ctx->pc = 0x69258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69258Cu;
        // 0x692590: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692594u;
    // 0x692594: 0x0  nop
    ctx->pc = 0x692594u;
    // NOP
}
