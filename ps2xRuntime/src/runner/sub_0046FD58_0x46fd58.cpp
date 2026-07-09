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

// Function: sub_0046FD58
// Address: 0x46fd58 - 0x46fe90
void sub_0046FD58_0x46fd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046FD58_0x46fd58");
#endif

    switch (ctx->pc) {
        case 0x46fd94u: goto label_46fd94;
        case 0x46fda0u: goto label_46fda0;
        case 0x46fdb4u: goto label_46fdb4;
        case 0x46fdd0u: goto label_46fdd0;
        case 0x46fdecu: goto label_46fdec;
        case 0x46fe04u: goto label_46fe04;
        case 0x46fe28u: goto label_46fe28;
        default: break;
    }

    ctx->pc = 0x46fd58u;

    // 0x46fd58: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x46fd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x46fd5c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x46fd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x46fd60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46fd60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fd64: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x46fd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x46fd68: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x46fd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x46fd6c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x46fd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x46fd70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x46fd70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fd74: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x46fd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x46fd78: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x46fd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x46fd7c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x46fd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x46fd80: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x46fd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x46fd84: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x46fd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x46fd88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46fd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46fd8c: 0xc11be3a  jal         func_46F8E8
    ctx->pc = 0x46FD8Cu;
    SET_GPR_U32(ctx, 31, 0x46FD94u);
    ctx->pc = 0x46FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FD8Cu;
    // 0x46fd90: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F8E8u, 0x46FD8Cu, 0x46FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FD94u;
label_46fd94:
    // 0x46fd94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x46fd94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fd98: 0xc11be96  jal         func_46FA58
    ctx->pc = 0x46FD98u;
    SET_GPR_U32(ctx, 31, 0x46FDA0u);
    ctx->pc = 0x46FD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FD98u;
    // 0x46fd9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FA58u, 0x46FD98u, 0x46FDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FDA0u;
label_46fda0:
    // 0x46fda0: 0x1260002d  beqz        $s3, . + 4 + (0x2D << 2)
    ctx->pc = 0x46FDA0u;
    {
        const bool branch_taken_0x46fda0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FDA0u;
        // 0x46fda4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fda0) {
            ctx->pc = 0x46FE58u;
            goto label_46fe58;
        }
    }
    ctx->pc = 0x46FDA8u;
    // 0x46fda8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fdac: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x46FDACu;
    SET_GPR_U32(ctx, 31, 0x46FDB4u);
    ctx->pc = 0x46FDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FDACu;
    // 0x46fdb0: 0x3c1e008a  lui         $fp, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)138 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x46FDACu, 0x46FDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FDB4u;
label_46fdb4:
    // 0x46fdb4: 0x3c17008a  lui         $s7, 0x8A
    ctx->pc = 0x46fdb4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)138 << 16));
    // 0x46fdb8: 0xa6600004  sh          $zero, 0x4($s3)
    ctx->pc = 0x46fdb8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x46fdbc: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x46fdbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x46fdc0: 0x27b40004  addiu       $s4, $sp, 0x4
    ctx->pc = 0x46fdc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x46fdc4: 0x27b00008  addiu       $s0, $sp, 0x8
    ctx->pc = 0x46fdc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x46fdc8: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x46fdc8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x46fdcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46fdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46fdd0:
    // 0x46fdd0: 0x27c555b0  addiu       $a1, $fp, 0x55B0
    ctx->pc = 0x46fdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 21936));
    // 0x46fdd4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x46fdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fdd8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x46fdd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fddc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x46fddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fde0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x46fde0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fde4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FDE4u;
    SET_GPR_U32(ctx, 31, 0x46FDECu);
    ctx->pc = 0x46FDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FDE4u;
    // 0x46fde8: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FDE4u, 0x46FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FDECu;
label_46fdec:
    // 0x46fdec: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x46FDECu;
    {
        const bool branch_taken_0x46fdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FDECu;
        // 0x46fdf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fdec) {
            ctx->pc = 0x46FE58u;
            goto label_46fe58;
        }
    }
    ctx->pc = 0x46FDF4u;
    // 0x46fdf4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x46fdf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46fdf8: 0x26e55608  addiu       $a1, $s7, 0x5608
    ctx->pc = 0x46fdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 22024));
    // 0x46fdfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FDFCu;
    SET_GPR_U32(ctx, 31, 0x46FE04u);
    ctx->pc = 0x46FE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FDFCu;
    // 0x46fe00: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FDFCu, 0x46FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FE04u;
label_46fe04:
    // 0x46fe04: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x46fe04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fe08: 0x15000014  bnez        $t0, . + 4 + (0x14 << 2)
    ctx->pc = 0x46FE08u;
    {
        const bool branch_taken_0x46fe08 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FE08u;
        // 0x46fe0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fe08) {
            ctx->pc = 0x46FE5Cu;
            goto label_46fe5c;
        }
    }
    ctx->pc = 0x46FE10u;
    // 0x46fe10: 0x12560003  beq         $s2, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x46FE10u;
    {
        const bool branch_taken_0x46fe10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x46FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FE10u;
        // 0x46fe14: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fe10) {
            ctx->pc = 0x46FE20u;
            goto label_46fe20;
        }
    }
    ctx->pc = 0x46FE18u;
    // 0x46fe18: 0x1452000d  bne         $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x46FE18u;
    {
        const bool branch_taken_0x46fe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x46fe18) {
            ctx->pc = 0x46FE50u;
            goto label_46fe50;
        }
    }
    ctx->pc = 0x46FE20u;
label_46fe20:
    // 0x46fe20: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x46fe20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x46fe24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46fe24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46fe28:
    // 0x46fe28: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x46fe28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x46fe2c: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x46fe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x46fe30: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x46fe30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x46fe34: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46fe34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fe38: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x46fe38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46fe3c: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x46fe3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x46fe40: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x46fe40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x46fe44: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x46fe44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x46fe48: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x46FE48u;
    {
        const bool branch_taken_0x46fe48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FE48u;
        // 0x46fe4c: 0xa6880b  movn        $s1, $a1, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fe48) {
            ctx->pc = 0x46FE28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46fe28;
        }
    }
    ctx->pc = 0x46FE50u;
label_46fe50:
    // 0x46fe50: 0x1100ffdf  beqz        $t0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x46FE50u;
    {
        const bool branch_taken_0x46fe50 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FE50u;
        // 0x46fe54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fe50) {
            ctx->pc = 0x46FDD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46fdd0;
        }
    }
    ctx->pc = 0x46FE58u;
label_46fe58:
    // 0x46fe58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x46fe58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46fe5c:
    // 0x46fe5c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x46fe5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x46fe60: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x46fe60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x46fe64: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x46fe64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x46fe68: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x46fe68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46fe6c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x46fe6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46fe70: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x46fe70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46fe74: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x46fe74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46fe78: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x46fe78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46fe7c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x46fe7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46fe80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46fe80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46fe84: 0x3e00008  jr          $ra
    ctx->pc = 0x46FE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FE84u;
        // 0x46fe88: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FE8Cu;
    // 0x46fe8c: 0x0  nop
    ctx->pc = 0x46fe8cu;
    // NOP
}
