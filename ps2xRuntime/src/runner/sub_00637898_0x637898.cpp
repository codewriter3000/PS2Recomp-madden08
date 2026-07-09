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

// Function: sub_00637898
// Address: 0x637898 - 0x637ab8
void sub_00637898_0x637898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00637898_0x637898");
#endif

    switch (ctx->pc) {
        case 0x63790cu: goto label_63790c;
        case 0x637930u: goto label_637930;
        case 0x637940u: goto label_637940;
        case 0x637968u: goto label_637968;
        case 0x637a14u: goto label_637a14;
        case 0x637a2cu: goto label_637a2c;
        case 0x637a50u: goto label_637a50;
        default: break;
    }

    ctx->pc = 0x637898u;

    // 0x637898: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x637898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x63789c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x63789cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6378a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6378a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6378a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6378a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6378a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6378a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6378ac: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6378acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6378b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6378b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6378b4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6378b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6378b8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6378b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6378bc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6378bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6378c0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6378c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6378c4: 0x24a530c0  addiu       $a1, $a1, 0x30C0
    ctx->pc = 0x6378c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12480));
    // 0x6378c8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6378c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6378cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6378ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6378d0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6378d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6378d4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6378d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6378d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6378d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6378dc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x6378dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6378e0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6378e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6378e4: 0x241401ff  addiu       $s4, $zero, 0x1FF
    ctx->pc = 0x6378e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6378e8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6378e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6378ec: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x6378ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6378f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6378f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6378f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6378f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6378f8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6378f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6378fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6378fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x637900: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x637900u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x637904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637904u;
    SET_GPR_U32(ctx, 31, 0x63790Cu);
    ctx->pc = 0x637908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637904u;
    // 0x637908: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637904u, 0x63790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63790Cu;
label_63790c:
    // 0x63790c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63790cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637910: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x637910u;
    {
        const bool branch_taken_0x637910 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x637910) {
            ctx->pc = 0x6379D0u;
            goto label_6379d0;
        }
    }
    ctx->pc = 0x637918u;
    // 0x637918: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x637918u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63791c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x63791cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x637920: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x637920u;
    {
        const bool branch_taken_0x637920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637920u;
        // 0x637924: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637920) {
            ctx->pc = 0x6379D0u;
            goto label_6379d0;
        }
    }
    ctx->pc = 0x637928u;
    // 0x637928: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x637928u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x63792c: 0x0  nop
    ctx->pc = 0x63792cu;
    // NOP
label_637930:
    // 0x637930: 0x26e53100  addiu       $a1, $s7, 0x3100
    ctx->pc = 0x637930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 12544));
    // 0x637934: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x637934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637938u;
    SET_GPR_U32(ctx, 31, 0x637940u);
    ctx->pc = 0x63793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637938u;
    // 0x63793c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637938u, 0x637940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637940u;
label_637940:
    // 0x637940: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x637940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637944: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x637944u;
    {
        const bool branch_taken_0x637944 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x637948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637944u;
        // 0x637948: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637944) {
            ctx->pc = 0x6379D0u;
            goto label_6379d0;
        }
    }
    ctx->pc = 0x63794Cu;
    // 0x63794c: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x63794cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x637950: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x637950u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637954: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x637954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x637958: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x637958u;
    {
        const bool branch_taken_0x637958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637958u;
        // 0x63795c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637958) {
            ctx->pc = 0x6379ACu;
            goto label_6379ac;
        }
    }
    ctx->pc = 0x637960u;
    // 0x637960: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x637960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637964: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x637964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_637968:
    // 0x637968: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x637968u;
    {
        const bool branch_taken_0x637968 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x63796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637968u;
        // 0x63796c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637968) {
            ctx->pc = 0x6379ACu;
            goto label_6379ac;
        }
    }
    ctx->pc = 0x637970u;
    // 0x637970: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x637970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x637974: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x637974u;
    {
        const bool branch_taken_0x637974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637974u;
        // 0x637978: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x637974) {
            ctx->pc = 0x6379B0u;
            goto label_6379b0;
        }
    }
    ctx->pc = 0x63797Cu;
    // 0x63797c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x63797cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x637980: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x637980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x637984: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637984u;
    {
        const bool branch_taken_0x637984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637984u;
        // 0x637988: 0x2a0201f1  slti        $v0, $s0, 0x1F1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)497) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x637984) {
            ctx->pc = 0x6379ACu;
            goto label_6379ac;
        }
    }
    ctx->pc = 0x63798Cu;
    // 0x63798c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63798Cu;
    {
        const bool branch_taken_0x63798c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63798Cu;
        // 0x637990: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63798c) {
            ctx->pc = 0x6379ACu;
            goto label_6379ac;
        }
    }
    ctx->pc = 0x637994u;
    // 0x637994: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x637994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x637998: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x637998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63799c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x63799cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6379a0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x6379a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x6379a4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x6379A4u;
    {
        const bool branch_taken_0x6379a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6379A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379A4u;
        // 0x6379a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379a4) {
            ctx->pc = 0x637968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637968;
        }
    }
    ctx->pc = 0x6379ACu;
label_6379ac:
    // 0x6379ac: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x6379acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_6379b0:
    // 0x6379b0: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x6379b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6379b4: 0x202a00b  movn        $s4, $s0, $v0
    ctx->pc = 0x6379b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x6379b8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6379B8u;
    {
        const bool branch_taken_0x6379b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6379BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379B8u;
        // 0x6379bc: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379b8) {
            ctx->pc = 0x6379D0u;
            goto label_6379d0;
        }
    }
    ctx->pc = 0x6379C0u;
    // 0x6379c0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x6379c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6379c4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6379c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6379c8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x6379C8u;
    {
        const bool branch_taken_0x6379c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6379CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379C8u;
        // 0x6379cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379c8) {
            ctx->pc = 0x637930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637930;
        }
    }
    ctx->pc = 0x6379D0u;
label_6379d0:
    // 0x6379d0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6379D0u;
    {
        const bool branch_taken_0x6379d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6379D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379D0u;
        // 0x6379d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379d0) {
            ctx->pc = 0x6379F4u;
            goto label_6379f4;
        }
    }
    ctx->pc = 0x6379D8u;
    // 0x6379d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6379d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6379dc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6379DCu;
    {
        const bool branch_taken_0x6379dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6379E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379DCu;
        // 0x6379e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379dc) {
            ctx->pc = 0x6379F4u;
            goto label_6379f4;
        }
    }
    ctx->pc = 0x6379E4u;
    // 0x6379e4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6379E4u;
    {
        const bool branch_taken_0x6379e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6379E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379E4u;
        // 0x6379e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379e4) {
            ctx->pc = 0x6379F4u;
            goto label_6379f4;
        }
    }
    ctx->pc = 0x6379ECu;
    // 0x6379ec: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6379ECu;
    {
        const bool branch_taken_0x6379ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6379F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379ECu;
        // 0x6379f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379ec) {
            ctx->pc = 0x6379FCu;
            goto label_6379fc;
        }
    }
    ctx->pc = 0x6379F4u;
label_6379f4:
    // 0x6379f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6379f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6379f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6379f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6379fc:
    // 0x6379fc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6379FCu;
    {
        const bool branch_taken_0x6379fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x637A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6379FCu;
        // 0x637a00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6379fc) {
            ctx->pc = 0x637A1Cu;
            goto label_637a1c;
        }
    }
    ctx->pc = 0x637A04u;
    // 0x637a04: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637A04u;
    {
        const bool branch_taken_0x637a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637A04u;
        // 0x637a08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637a04) {
            ctx->pc = 0x637A2Cu;
            goto label_637a2c;
        }
    }
    ctx->pc = 0x637A0Cu;
    // 0x637a0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x637A0Cu;
    SET_GPR_U32(ctx, 31, 0x637A14u);
    ctx->pc = 0x637A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637A0Cu;
    // 0x637a10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x637A0Cu, 0x637A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637A14u;
label_637a14:
    // 0x637a14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x637A14u;
    {
        const bool branch_taken_0x637a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x637A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637A14u;
        // 0x637a18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637a14) {
            ctx->pc = 0x637A2Cu;
            goto label_637a2c;
        }
    }
    ctx->pc = 0x637A1Cu;
label_637a1c:
    // 0x637a1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637A1Cu;
    {
        const bool branch_taken_0x637a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x637a1c) {
            ctx->pc = 0x637A2Cu;
            goto label_637a2c;
        }
    }
    ctx->pc = 0x637A24u;
    // 0x637a24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x637A24u;
    SET_GPR_U32(ctx, 31, 0x637A2Cu);
    ctx->pc = 0x637A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637A24u;
    // 0x637a28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x637A24u, 0x637A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637A2Cu;
label_637a2c:
    // 0x637a2c: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x637A2Cu;
    {
        const bool branch_taken_0x637a2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x637a2c) {
            ctx->pc = 0x637A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x637A2Cu;
            // 0x637a30: 0xa6720000  sh          $s2, 0x0($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x637A84u;
            goto label_637a84;
        }
    }
    ctx->pc = 0x637A34u;
    // 0x637a34: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x637a34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x637a38: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x637a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x637a3c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x637A3Cu;
    {
        const bool branch_taken_0x637a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637A3Cu;
        // 0x637a40: 0x3a8201ff  xori        $v0, $s4, 0x1FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)511);
        ctx->in_delay_slot = false;
        if (branch_taken_0x637a3c) {
            ctx->pc = 0x637A80u;
            goto label_637a80;
        }
    }
    ctx->pc = 0x637A44u;
    // 0x637a44: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x637a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x637a48: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x637a48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x637a4c: 0x0  nop
    ctx->pc = 0x637a4cu;
    // NOP
label_637a50:
    // 0x637a50: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x637a50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x637a54: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x637a54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x637a58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637A58u;
    {
        const bool branch_taken_0x637a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637A58u;
        // 0x637a5c: 0x2a0201f1  slti        $v0, $s0, 0x1F1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)497) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x637a58) {
            ctx->pc = 0x637A80u;
            goto label_637a80;
        }
    }
    ctx->pc = 0x637A60u;
    // 0x637a60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x637A60u;
    {
        const bool branch_taken_0x637a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x637A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637A60u;
        // 0x637a64: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637a60) {
            ctx->pc = 0x637A80u;
            goto label_637a80;
        }
    }
    ctx->pc = 0x637A68u;
    // 0x637a68: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x637a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x637a6c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x637a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x637a70: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x637a70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x637a74: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x637a74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x637a78: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x637A78u;
    {
        const bool branch_taken_0x637a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x637A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637A78u;
        // 0x637a7c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637a78) {
            ctx->pc = 0x637A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637a50;
        }
    }
    ctx->pc = 0x637A80u;
label_637a80:
    // 0x637a80: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x637a80u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
label_637a84:
    // 0x637a84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x637a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637a88: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x637a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x637a8c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x637a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x637a90: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x637a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x637a94: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x637a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x637a98: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x637a98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x637a9c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x637a9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x637aa0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x637aa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x637aa4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x637aa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x637aa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x637aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x637aac: 0x3e00008  jr          $ra
    ctx->pc = 0x637AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637AACu;
        // 0x637ab0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x637AB4u;
    // 0x637ab4: 0x0  nop
    ctx->pc = 0x637ab4u;
    // NOP
}
