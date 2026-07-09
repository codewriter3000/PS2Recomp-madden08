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

// Function: sub_001A8918
// Address: 0x1a8918 - 0x1a8a68
void sub_001A8918_0x1a8918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8918_0x1a8918");
#endif

    switch (ctx->pc) {
        case 0x1a8934u: goto label_1a8934;
        case 0x1a8978u: goto label_1a8978;
        case 0x1a89a0u: goto label_1a89a0;
        case 0x1a89bcu: goto label_1a89bc;
        case 0x1a8a4cu: goto label_1a8a4c;
        default: break;
    }

    ctx->pc = 0x1a8918u;

    // 0x1a8918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a8918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a891c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a891cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a8920: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1a8920u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1a8924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a8924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8928: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a8928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a892c: 0xc06a1d8  jal         func_1A8760
    ctx->pc = 0x1A892Cu;
    SET_GPR_U32(ctx, 31, 0x1A8934u);
    ctx->pc = 0x1A8930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A892Cu;
    // 0x1a8930: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8760u, 0x1A892Cu, 0x1A8934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8934u;
label_1a8934:
    // 0x1a8934: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a8934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8938: 0x54c00046  bnel        $a2, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A8938u;
    {
        const bool branch_taken_0x1a8938 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8938) {
            ctx->pc = 0x1A893Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8938u;
            // 0x1a893c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8A54u;
            goto label_1a8a54;
        }
    }
    ctx->pc = 0x1A8940u;
    // 0x1a8940: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a8940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8944: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8944u;
    {
        const bool branch_taken_0x1a8944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8944) {
            ctx->pc = 0x1A8948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8944u;
            // 0x1a8948: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8960u;
            goto label_1a8960;
        }
    }
    ctx->pc = 0x1A894Cu;
    // 0x1a894c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a894cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1a8950: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A8950u;
    {
        const bool branch_taken_0x1a8950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8950) {
            ctx->pc = 0x1A8954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8950u;
            // 0x1a8954: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8A54u;
            goto label_1a8a54;
        }
    }
    ctx->pc = 0x1A8958u;
    // 0x1a8958: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8958u;
    {
        const bool branch_taken_0x1a8958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8958) {
            ctx->pc = 0x1A897Cu;
            goto label_1a897c;
        }
    }
    ctx->pc = 0x1A8960u;
label_1a8960:
    // 0x1a8960: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a8960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8968: 0x24a5b7e0  addiu       $a1, $a1, -0x4820
    ctx->pc = 0x1a8968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948832));
    // 0x1a896c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a896cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8970u;
    SET_GPR_U32(ctx, 31, 0x1A8978u);
    ctx->pc = 0x1A8974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8970u;
    // 0x1a8974: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8970u, 0x1A8978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8978u;
label_1a8978:
    // 0x1a8978: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a8978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a897c:
    // 0x1a897c: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A897Cu;
    {
        const bool branch_taken_0x1a897c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A897Cu;
        // 0x1a8980: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a897c) {
            ctx->pc = 0x1A89C4u;
            goto label_1a89c4;
        }
    }
    ctx->pc = 0x1A8984u;
    // 0x1a8984: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A8984u;
    {
        const bool branch_taken_0x1a8984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8984u;
        // 0x1a8988: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8984) {
            ctx->pc = 0x1A89A4u;
            goto label_1a89a4;
        }
    }
    ctx->pc = 0x1A898Cu;
    // 0x1a898c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a898cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8994: 0x24a5b820  addiu       $a1, $a1, -0x47E0
    ctx->pc = 0x1a8994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948896));
    // 0x1a8998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8998u;
    SET_GPR_U32(ctx, 31, 0x1A89A0u);
    ctx->pc = 0x1A899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8998u;
    // 0x1a899c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8998u, 0x1A89A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89A0u;
label_1a89a0:
    // 0x1a89a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a89a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a89a4:
    // 0x1a89a4: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A89A4u;
    {
        const bool branch_taken_0x1a89a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A89A4u;
        // 0x1a89a8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a89a4) {
            ctx->pc = 0x1A89C4u;
            goto label_1a89c4;
        }
    }
    ctx->pc = 0x1A89ACu;
    // 0x1a89ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a89acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a89b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a89b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89b4: 0xc06a1a0  jal         func_1A8680
    ctx->pc = 0x1A89B4u;
    SET_GPR_U32(ctx, 31, 0x1A89BCu);
    ctx->pc = 0x1A89B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A89B4u;
    // 0x1a89b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8680u, 0x1A89B4u, 0x1A89BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A89BCu;
label_1a89bc:
    // 0x1a89bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a89bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1a89c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1a89c4:
    // 0x1a89c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1a89c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a89c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a89c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a89cc: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x1a89ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a89d0: 0x14c0001f  bnez        $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A89D0u;
    {
        const bool branch_taken_0x1a89d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A89D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A89D0u;
        // 0x1a89d4: 0x83280b  movn        $a1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a89d0) {
            ctx->pc = 0x1A8A50u;
            goto label_1a8a50;
        }
    }
    ctx->pc = 0x1A89D8u;
    // 0x1a89d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a89d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a89dc: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A89DCu;
    {
        const bool branch_taken_0x1a89dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A89E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A89DCu;
        // 0x1a89e0: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a89dc) {
            ctx->pc = 0x1A8A20u;
            goto label_1a8a20;
        }
    }
    ctx->pc = 0x1A89E4u;
    // 0x1a89e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A89E4u;
    {
        const bool branch_taken_0x1a89e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A89E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A89E4u;
        // 0x1a89e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a89e4) {
            ctx->pc = 0x1A89FCu;
            goto label_1a89fc;
        }
    }
    ctx->pc = 0x1A89ECu;
    // 0x1a89ec: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A89ECu;
    {
        const bool branch_taken_0x1a89ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A89F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A89ECu;
        // 0x1a89f0: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a89ec) {
            ctx->pc = 0x1A8A18u;
            goto label_1a8a18;
        }
    }
    ctx->pc = 0x1A89F4u;
    // 0x1a89f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A89F4u;
    {
        const bool branch_taken_0x1a89f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a89f4) {
            ctx->pc = 0x1A8A34u;
            goto label_1a8a34;
        }
    }
    ctx->pc = 0x1A89FCu;
label_1a89fc:
    // 0x1a89fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a89fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a8a00: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8A00u;
    {
        const bool branch_taken_0x1a8a00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A00u;
        // 0x1a8a04: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a00) {
            ctx->pc = 0x1A8A28u;
            goto label_1a8a28;
        }
    }
    ctx->pc = 0x1A8A08u;
    // 0x1a8a08: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A8A08u;
    {
        const bool branch_taken_0x1a8a08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A08u;
        // 0x1a8a0c: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a08) {
            ctx->pc = 0x1A8A30u;
            goto label_1a8a30;
        }
    }
    ctx->pc = 0x1A8A10u;
    // 0x1a8a10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8A10u;
    {
        const bool branch_taken_0x1a8a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8a10) {
            ctx->pc = 0x1A8A34u;
            goto label_1a8a34;
        }
    }
    ctx->pc = 0x1A8A18u;
label_1a8a18:
    // 0x1a8a18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8A18u;
    {
        const bool branch_taken_0x1a8a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A18u;
        // 0x1a8a1c: 0x24050081  addiu       $a1, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a18) {
            ctx->pc = 0x1A8A34u;
            goto label_1a8a34;
        }
    }
    ctx->pc = 0x1A8A20u;
label_1a8a20:
    // 0x1a8a20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8A20u;
    {
        const bool branch_taken_0x1a8a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A20u;
        // 0x1a8a24: 0x24050082  addiu       $a1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a20) {
            ctx->pc = 0x1A8A34u;
            goto label_1a8a34;
        }
    }
    ctx->pc = 0x1A8A28u;
label_1a8a28:
    // 0x1a8a28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8A28u;
    {
        const bool branch_taken_0x1a8a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A28u;
        // 0x1a8a2c: 0x24050083  addiu       $a1, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8a28) {
            ctx->pc = 0x1A8A34u;
            goto label_1a8a34;
        }
    }
    ctx->pc = 0x1A8A30u;
label_1a8a30:
    // 0x1a8a30: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x1a8a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_1a8a34:
    // 0x1a8a34: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1a8a34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8a38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a8a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a8a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8a40: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1a8a40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1a8a44: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1A8A44u;
    SET_GPR_U32(ctx, 31, 0x1A8A4Cu);
    ctx->pc = 0x1A8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8A44u;
    // 0x1a8a48: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1A8A44u, 0x1A8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8A4Cu;
label_1a8a4c:
    // 0x1a8a4c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a8a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a8a50:
    // 0x1a8a50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a8a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a8a54:
    // 0x1a8a54: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1a8a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8a58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a8a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8A5Cu;
        // 0x1a8a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8A64u;
    // 0x1a8a64: 0x0  nop
    ctx->pc = 0x1a8a64u;
    // NOP
}
