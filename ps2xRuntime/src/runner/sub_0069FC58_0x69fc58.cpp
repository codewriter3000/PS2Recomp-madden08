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

// Function: sub_0069FC58
// Address: 0x69fc58 - 0x69fdb0
void sub_0069FC58_0x69fc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069FC58_0x69fc58");
#endif

    switch (ctx->pc) {
        case 0x69fc90u: goto label_69fc90;
        case 0x69fca0u: goto label_69fca0;
        case 0x69fcb8u: goto label_69fcb8;
        case 0x69fcc8u: goto label_69fcc8;
        case 0x69fcecu: goto label_69fcec;
        case 0x69fd10u: goto label_69fd10;
        case 0x69fd30u: goto label_69fd30;
        case 0x69fd40u: goto label_69fd40;
        case 0x69fd6cu: goto label_69fd6c;
        case 0x69fd78u: goto label_69fd78;
        case 0x69fd80u: goto label_69fd80;
        case 0x69fd88u: goto label_69fd88;
        default: break;
    }

    ctx->pc = 0x69fc58u;

    // 0x69fc58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x69fc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x69fc5c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x69fc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x69fc60: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x69fc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x69fc64: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x69fc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc68: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x69fc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x69fc6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x69fc6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc70: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x69fc70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc74: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x69fc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x69fc78: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x69fc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x69fc7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69fc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc80: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x69fc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x69fc84: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x69fc84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x69fc88: 0xc1c249c  jal         func_709270
    ctx->pc = 0x69FC88u;
    SET_GPR_U32(ctx, 31, 0x69FC90u);
    ctx->pc = 0x69FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FC88u;
    // 0x69fc8c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709270u, 0x69FC88u, 0x69FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FC90u;
label_69fc90:
    // 0x69fc90: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x69fc90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69fc94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69fc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fc98: 0xc1c234e  jal         func_708D38
    ctx->pc = 0x69FC98u;
    SET_GPR_U32(ctx, 31, 0x69FCA0u);
    ctx->pc = 0x69FC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FC98u;
    // 0x69fc9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D38u, 0x69FC98u, 0x69FCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FCA0u;
label_69fca0:
    // 0x69fca0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x69FCA0u;
    {
        const bool branch_taken_0x69fca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FCA0u;
        // 0x69fca4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fca0) {
            ctx->pc = 0x69FCDCu;
            goto label_69fcdc;
        }
    }
    ctx->pc = 0x69FCA8u;
    // 0x69fca8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69fca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fcac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69fcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fcb0: 0xc1c23bc  jal         func_708EF0
    ctx->pc = 0x69FCB0u;
    SET_GPR_U32(ctx, 31, 0x69FCB8u);
    ctx->pc = 0x69FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FCB0u;
    // 0x69fcb4: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708EF0u, 0x69FCB0u, 0x69FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FCB8u;
label_69fcb8:
    // 0x69fcb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69fcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fcbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69fcbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fcc0: 0xc1f2b4c  jal         func_7CAD30
    ctx->pc = 0x69FCC0u;
    SET_GPR_U32(ctx, 31, 0x69FCC8u);
    ctx->pc = 0x69FCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FCC0u;
    // 0x69fcc4: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAD30u, 0x69FCC0u, 0x69FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FCC8u;
label_69fcc8:
    // 0x69fcc8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x69fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x69fccc: 0x442001c  bltzl       $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x69FCCCu;
    {
        const bool branch_taken_0x69fccc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x69fccc) {
            ctx->pc = 0x69FCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69FCCCu;
            // 0x69fcd0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69FD40u;
            goto label_69fd40;
        }
    }
    ctx->pc = 0x69FCD4u;
    // 0x69fcd4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x69FCD4u;
    {
        const bool branch_taken_0x69fcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FCD4u;
        // 0x69fcd8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fcd4) {
            ctx->pc = 0x69FD40u;
            goto label_69fd40;
        }
    }
    ctx->pc = 0x69FCDCu;
label_69fcdc:
    // 0x69fcdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fce0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69fce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fce4: 0xc1c23aa  jal         func_708EA8
    ctx->pc = 0x69FCE4u;
    SET_GPR_U32(ctx, 31, 0x69FCECu);
    ctx->pc = 0x69FCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FCE4u;
    // 0x69fce8: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708EA8u, 0x69FCE4u, 0x69FCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FCECu;
label_69fcec:
    // 0x69fcec: 0x122400  sll         $a0, $s2, 16
    ctx->pc = 0x69fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x69fcf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69fcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fcf4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x69fcf4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x69fcf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x69fcf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fcfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69fcfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69fd00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd04: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x69fd04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69fd08: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x69FD08u;
    SET_GPR_U32(ctx, 31, 0x69FD10u);
    ctx->pc = 0x69FD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FD08u;
    // 0x69fd0c: 0x27aa0040  addiu       $t2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x69FD08u, 0x69FD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FD10u;
label_69fd10:
    // 0x69fd10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69FD10u;
    {
        const bool branch_taken_0x69fd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FD10u;
        // 0x69fd14: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fd10) {
            ctx->pc = 0x69FD20u;
            goto label_69fd20;
        }
    }
    ctx->pc = 0x69FD18u;
    // 0x69fd18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69FD18u;
    {
        const bool branch_taken_0x69fd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69fd18) {
            ctx->pc = 0x69FD40u;
            goto label_69fd40;
        }
    }
    ctx->pc = 0x69FD20u;
label_69fd20:
    // 0x69fd20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69fd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x69fd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd28: 0xc1c2542  jal         func_709508
    ctx->pc = 0x69FD28u;
    SET_GPR_U32(ctx, 31, 0x69FD30u);
    ctx->pc = 0x69FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FD28u;
    // 0x69fd2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x69FD28u, 0x69FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FD30u;
label_69fd30:
    // 0x69fd30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69fd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69fd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd38: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x69FD38u;
    SET_GPR_U32(ctx, 31, 0x69FD40u);
    ctx->pc = 0x69FD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FD38u;
    // 0x69fd3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x69FD38u, 0x69FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FD40u;
label_69fd40:
    // 0x69fd40: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x69FD40u;
    {
        const bool branch_taken_0x69fd40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x69FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FD40u;
        // 0x69fd44: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69fd40) {
            ctx->pc = 0x69FD88u;
            goto label_69fd88;
        }
    }
    ctx->pc = 0x69FD48u;
    // 0x69fd48: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69fd48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69fd4c: 0x123400  sll         $a2, $s2, 16
    ctx->pc = 0x69fd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x69fd50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69fd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd54: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x69fd54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd58: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x69fd58u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x69fd5c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x69fd5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd60: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x69fd60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x69fd64: 0xc1f2a20  jal         func_7CA880
    ctx->pc = 0x69FD64u;
    SET_GPR_U32(ctx, 31, 0x69FD6Cu);
    ctx->pc = 0x69FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FD64u;
    // 0x69fd68: 0x24a50230  addiu       $a1, $a1, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA880u, 0x69FD64u, 0x69FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FD6Cu;
label_69fd6c:
    // 0x69fd6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69fd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd70: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x69FD70u;
    SET_GPR_U32(ctx, 31, 0x69FD78u);
    ctx->pc = 0x69FD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FD70u;
    // 0x69fd74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x69FD70u, 0x69FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FD78u;
label_69fd78:
    // 0x69fd78: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x69FD78u;
    SET_GPR_U32(ctx, 31, 0x69FD80u);
    ctx->pc = 0x69FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FD78u;
    // 0x69fd7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x69FD78u, 0x69FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FD80u;
label_69fd80:
    // 0x69fd80: 0xc1c24ae  jal         func_7092B8
    ctx->pc = 0x69FD80u;
    SET_GPR_U32(ctx, 31, 0x69FD88u);
    ctx->pc = 0x69FD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69FD80u;
    // 0x69fd84: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7092B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7092B8u, 0x69FD80u, 0x69FD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69FD88u;
label_69fd88:
    // 0x69fd88: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x69fd88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69fd8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x69fd8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x69fd90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x69fd90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69fd94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x69fd94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69fd98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x69fd98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69fd9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x69fd9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69fda0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x69fda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69fda4: 0x3e00008  jr          $ra
    ctx->pc = 0x69FDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69FDA4u;
        // 0x69fda8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69FDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69FDACu;
    // 0x69fdac: 0x0  nop
    ctx->pc = 0x69fdacu;
    // NOP
}
