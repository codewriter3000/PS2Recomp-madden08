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

// Function: sub_0027F900
// Address: 0x27f900 - 0x27fa18
void sub_0027F900_0x27f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F900_0x27f900");
#endif

    switch (ctx->pc) {
        case 0x27f938u: goto label_27f938;
        case 0x27f944u: goto label_27f944;
        case 0x27f960u: goto label_27f960;
        case 0x27f974u: goto label_27f974;
        case 0x27f990u: goto label_27f990;
        default: break;
    }

    ctx->pc = 0x27f900u;

    // 0x27f900: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x27f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x27f904: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x27f904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27f908: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x27f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x27f90c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x27f90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x27f910: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x27f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x27f914: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x27f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x27f918: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x27f918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x27f91c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x27f91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x27f920: 0x3c140016  lui         $s4, 0x16
    ctx->pc = 0x27f920u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    // 0x27f924: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x27f924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x27f928: 0x3c150088  lui         $s5, 0x88
    ctx->pc = 0x27f928u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)136 << 16));
    // 0x27f92c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27f92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27f930: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x27F930u;
    SET_GPR_U32(ctx, 31, 0x27F938u);
    ctx->pc = 0x27F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F930u;
    // 0x27f934: 0x3c160016  lui         $s6, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x27F930u, 0x27F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F938u;
label_27f938:
    // 0x27f938: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x27f938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f93c: 0xc09fe08  jal         func_27F820
    ctx->pc = 0x27F93Cu;
    SET_GPR_U32(ctx, 31, 0x27F944u);
    ctx->pc = 0x27F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F93Cu;
    // 0x27f940: 0xa780f3f2  sh          $zero, -0xC0E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964210), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F820u, 0x27F93Cu, 0x27F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F944u;
label_27f944:
    // 0x27f944: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27f944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27f948: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27f948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27f94c: 0xa780f3fa  sh          $zero, -0xC06($gp)
    ctx->pc = 0x27f94cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964218), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f950: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x27f950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x27f954: 0x245313d0  addiu       $s3, $v0, 0x13D0
    ctx->pc = 0x27f954u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
    // 0x27f958: 0x24721450  addiu       $s2, $v1, 0x1450
    ctx->pc = 0x27f958u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 5200));
    // 0x27f95c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27f960:
    // 0x27f960: 0x26c52a00  addiu       $a1, $s6, 0x2A00
    ctx->pc = 0x27f960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 10752));
    // 0x27f964: 0x26a656a0  addiu       $a2, $s5, 0x56A0
    ctx->pc = 0x27f964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 22176));
    // 0x27f968: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x27f968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f96c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F96Cu;
    SET_GPR_U32(ctx, 31, 0x27F974u);
    ctx->pc = 0x27F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F96Cu;
    // 0x27f970: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F96Cu, 0x27F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F974u;
label_27f974:
    // 0x27f974: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x27F974u;
    {
        const bool branch_taken_0x27f974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F974u;
        // 0x27f978: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f974) {
            ctx->pc = 0x27F9ECu;
            goto label_27f9ec;
        }
    }
    ctx->pc = 0x27F97Cu;
    // 0x27f97c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f980: 0x26852a30  addiu       $a1, $s4, 0x2A30
    ctx->pc = 0x27f980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 10800));
    // 0x27f984: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x27f984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x27f988: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F988u;
    SET_GPR_U32(ctx, 31, 0x27F990u);
    ctx->pc = 0x27F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F988u;
    // 0x27f98c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F988u, 0x27F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F990u;
label_27f990:
    // 0x27f990: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x27f990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f994: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x27f994u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x27f998: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x27f998u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x27f99c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x27f99cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f9a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27f9a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f9a4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x27f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27f9a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27f9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27f9ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27f9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27f9b0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x27f9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x27f9b4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x27f9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x27f9b8: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x27f9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x27f9bc: 0x14910003  bne         $a0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27F9BCu;
    {
        const bool branch_taken_0x27f9bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x27F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F9BCu;
        // 0x27f9c0: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f9bc) {
            ctx->pc = 0x27F9CCu;
            goto label_27f9cc;
        }
    }
    ctx->pc = 0x27F9C4u;
    // 0x27f9c4: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x27f9c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x27f9c8: 0xa782f3f2  sh          $v0, -0xC0E($gp)
    ctx->pc = 0x27f9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964210), (uint16_t)GPR_U32(ctx, 2));
label_27f9cc:
    // 0x27f9cc: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x27f9ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x27f9d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27f9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27f9d4: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x27F9D4u;
    {
        const bool branch_taken_0x27f9d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F9D4u;
        // 0x27f9d8: 0xa782f3fa  sh          $v0, -0xC06($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294964218), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f9d4) {
            ctx->pc = 0x27F9ECu;
            goto label_27f9ec;
        }
    }
    ctx->pc = 0x27F9DCu;
    // 0x27f9dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x27f9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x27f9e0: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x27f9e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x27f9e4: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x27F9E4u;
    {
        const bool branch_taken_0x27f9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F9E4u;
        // 0x27f9e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f9e4) {
            ctx->pc = 0x27F960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27f960;
        }
    }
    ctx->pc = 0x27F9ECu;
label_27f9ec:
    // 0x27f9ec: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x27f9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27f9f0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x27f9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27f9f4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x27f9f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27f9f8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x27f9f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27f9fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x27f9fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27fa00: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x27fa00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27fa04: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x27fa04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27fa08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27fa08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27fa0c: 0x3e00008  jr          $ra
    ctx->pc = 0x27FA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FA0Cu;
        // 0x27fa10: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FA14u;
    // 0x27fa14: 0x0  nop
    ctx->pc = 0x27fa14u;
    // NOP
}
