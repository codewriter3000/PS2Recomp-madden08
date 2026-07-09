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

// Function: sub_0020D8A0
// Address: 0x20d8a0 - 0x20e0a0
void sub_0020D8A0_0x20d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020D8A0_0x20d8a0");
#endif

    switch (ctx->pc) {
        case 0x20d8f0u: goto label_20d8f0;
        case 0x20d9b8u: goto label_20d9b8;
        case 0x20da14u: goto label_20da14;
        case 0x20da78u: goto label_20da78;
        case 0x20dac4u: goto label_20dac4;
        case 0x20dd14u: goto label_20dd14;
        case 0x20dd8cu: goto label_20dd8c;
        case 0x20ddd8u: goto label_20ddd8;
        case 0x20dde0u: goto label_20dde0;
        case 0x20de5cu: goto label_20de5c;
        case 0x20dedcu: goto label_20dedc;
        case 0x20df54u: goto label_20df54;
        case 0x20e028u: goto label_20e028;
        case 0x20e044u: goto label_20e044;
        default: break;
    }

    ctx->pc = 0x20d8a0u;

label_20d8a0:
    // 0x20d8a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x20d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x20d8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20d8a8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x20d8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x20d8ac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x20d8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x20d8b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20d8b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d8b4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x20d8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x20d8b8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x20d8b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d8bc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x20d8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x20d8c0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x20d8c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d8c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x20d8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x20d8c8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x20d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x20d8cc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x20d8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x20d8d0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x20d8d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d8d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x20d8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x20d8d8: 0x24a58ec8  addiu       $a1, $a1, -0x7138
    ctx->pc = 0x20d8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938312));
    // 0x20d8dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20d8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20d8e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20d8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d8e4: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x20d8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x20d8e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20D8E8u;
    SET_GPR_U32(ctx, 31, 0x20D8F0u);
    ctx->pc = 0x20D8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D8E8u;
    // 0x20d8ec: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20D8E8u, 0x20D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D8F0u;
label_20d8f0:
    // 0x20d8f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20d8f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d8f4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x20d8f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20d8f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20D8F8u;
    {
        const bool branch_taken_0x20d8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D8F8u;
        // 0x20d8fc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d8f8) {
            ctx->pc = 0x20D908u;
            goto label_20d908;
        }
    }
    ctx->pc = 0x20D900u;
    // 0x20d900: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x20D900u;
    {
        const bool branch_taken_0x20d900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D900u;
        // 0x20d904: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d900) {
            ctx->pc = 0x20DD18u;
            goto label_20dd18;
        }
    }
    ctx->pc = 0x20D908u;
label_20d908:
    // 0x20d908: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20d908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d90c: 0x8c4402a8  lw          $a0, 0x2A8($v0)
    ctx->pc = 0x20d90cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 680)));
    // 0x20d910: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x20d910u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d914: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x20d914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x20d918: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x20D918u;
    {
        const bool branch_taken_0x20d918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D918u;
        // 0x20d91c: 0x244502a8  addiu       $a1, $v0, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d918) {
            ctx->pc = 0x20D988u;
            goto label_20d988;
        }
    }
    ctx->pc = 0x20D920u;
    // 0x20d920: 0x2c82004c  sltiu       $v0, $a0, 0x4C
    ctx->pc = 0x20d920u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x20d924: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20D924u;
    {
        const bool branch_taken_0x20d924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D924u;
        // 0x20d928: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d924) {
            ctx->pc = 0x20D944u;
            goto label_20d944;
        }
    }
    ctx->pc = 0x20D92Cu;
    // 0x20d92c: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20D92Cu;
    {
        const bool branch_taken_0x20d92c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D92Cu;
        // 0x20d930: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d92c) {
            ctx->pc = 0x20D9E0u;
            goto label_20d9e0;
        }
    }
    ctx->pc = 0x20D934u;
    // 0x20d934: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20D934u;
    {
        const bool branch_taken_0x20d934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D934u;
        // 0x20d938: 0x8ea302a8  lw          $v1, 0x2A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d934) {
            ctx->pc = 0x20D960u;
            goto label_20d960;
        }
    }
    ctx->pc = 0x20D93Cu;
    // 0x20d93c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x20D93Cu;
    {
        const bool branch_taken_0x20d93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D93Cu;
        // 0x20d940: 0x26b102a8  addiu       $s1, $s5, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d93c) {
            ctx->pc = 0x20DA20u;
            goto label_20da20;
        }
    }
    ctx->pc = 0x20D944u;
label_20d944:
    // 0x20d944: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x20d944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20d948: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x20D948u;
    {
        const bool branch_taken_0x20d948 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D948u;
        // 0x20d94c: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d948) {
            ctx->pc = 0x20D9C0u;
            goto label_20d9c0;
        }
    }
    ctx->pc = 0x20D950u;
    // 0x20d950: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x20D950u;
    {
        const bool branch_taken_0x20d950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D950u;
        // 0x20d954: 0x8ea302a8  lw          $v1, 0x2A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d950) {
            ctx->pc = 0x20D9D0u;
            goto label_20d9d0;
        }
    }
    ctx->pc = 0x20D958u;
    // 0x20d958: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x20D958u;
    {
        const bool branch_taken_0x20d958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D958u;
        // 0x20d95c: 0x26b102a8  addiu       $s1, $s5, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d958) {
            ctx->pc = 0x20DA20u;
            goto label_20da20;
        }
    }
    ctx->pc = 0x20D960u;
label_20d960:
    // 0x20d960: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x20d960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20d964: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x20d964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20d968: 0x8f82d91c  lw          $v0, -0x26E4($gp)
    ctx->pc = 0x20d968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20d96c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x20d970: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x20d970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20d974: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x20d974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x20d978: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20d978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20d97c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x20d97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x20d980: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x20D980u;
    {
        const bool branch_taken_0x20d980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D980u;
        // 0x20d984: 0x807007c8  lb          $s0, 0x7C8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d980) {
            ctx->pc = 0x20D9ACu;
            goto label_20d9ac;
        }
    }
    ctx->pc = 0x20D988u;
label_20d988:
    // 0x20d988: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x20d988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20d98c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x20d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20d990: 0x8f82d91c  lw          $v0, -0x26E4($gp)
    ctx->pc = 0x20d990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20d994: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20d994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x20d998: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x20d998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20d99c: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x20d99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x20d9a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20d9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20d9a4: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x20d9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x20d9a8: 0x807007e0  lb          $s0, 0x7E0($v1)
    ctx->pc = 0x20d9a8u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2016)));
label_20d9ac:
    // 0x20d9ac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20d9acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20d9b0: 0xc0835f2  jal         func_20D7C8
    ctx->pc = 0x20D9B0u;
    SET_GPR_U32(ctx, 31, 0x20D9B8u);
    ctx->pc = 0x20D9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20D9B0u;
    // 0x20d9b4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7C8u, 0x20D9B0u, 0x20D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20D9B8u;
label_20d9b8:
    // 0x20d9b8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x20D9B8u;
    {
        const bool branch_taken_0x20d9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9B8u;
        // 0x20d9bc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9b8) {
            ctx->pc = 0x20DA18u;
            goto label_20da18;
        }
    }
    ctx->pc = 0x20D9C0u;
label_20d9c0:
    // 0x20d9c0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x20d9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20d9c4: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x20d9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x20d9c8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20D9C8u;
    {
        const bool branch_taken_0x20d9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9C8u;
        // 0x20d9cc: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9c8) {
            ctx->pc = 0x20DA04u;
            goto label_20da04;
        }
    }
    ctx->pc = 0x20D9D0u;
label_20d9d0:
    // 0x20d9d0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x20d9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20d9d4: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x20d9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x20d9d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x20D9D8u;
    {
        const bool branch_taken_0x20d9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9D8u;
        // 0x20d9dc: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9d8) {
            ctx->pc = 0x20DA04u;
            goto label_20da04;
        }
    }
    ctx->pc = 0x20D9E0u;
label_20d9e0:
    // 0x20d9e0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x20d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x20d9e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x20d9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20d9e8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20D9E8u;
    {
        const bool branch_taken_0x20d9e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20D9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9E8u;
        // 0x20d9ec: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9e8) {
            ctx->pc = 0x20D9FCu;
            goto label_20d9fc;
        }
    }
    ctx->pc = 0x20D9F0u;
    // 0x20d9f0: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x20d9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x20d9f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20D9F4u;
    {
        const bool branch_taken_0x20d9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20D9F4u;
        // 0x20d9f8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20d9f4) {
            ctx->pc = 0x20DA04u;
            goto label_20da04;
        }
    }
    ctx->pc = 0x20D9FCu;
label_20d9fc:
    // 0x20d9fc: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x20d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x20da00: 0x2405005e  addiu       $a1, $zero, 0x5E
    ctx->pc = 0x20da00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_20da04:
    // 0x20da04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20da04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20da08: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x20da08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20da0c: 0xc0835f2  jal         func_20D7C8
    ctx->pc = 0x20DA0Cu;
    SET_GPR_U32(ctx, 31, 0x20DA14u);
    ctx->pc = 0x20DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DA0Cu;
    // 0x20da10: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7C8u, 0x20DA0Cu, 0x20DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DA14u;
label_20da14:
    // 0x20da14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20da14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20da18:
    // 0x20da18: 0x8ea302a8  lw          $v1, 0x2A8($s5)
    ctx->pc = 0x20da18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 680)));
    // 0x20da1c: 0x26b102a8  addiu       $s1, $s5, 0x2A8
    ctx->pc = 0x20da1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
label_20da20:
    // 0x20da20: 0x38620019  xori        $v0, $v1, 0x19
    ctx->pc = 0x20da20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
    // 0x20da24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20DA24u;
    {
        const bool branch_taken_0x20da24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA24u;
        // 0x20da28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20da24) {
            ctx->pc = 0x20DA3Cu;
            goto label_20da3c;
        }
    }
    ctx->pc = 0x20DA2Cu;
    // 0x20da2c: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x20da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x20da30: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x20da30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x20da34: 0x144400b8  bne         $v0, $a0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x20DA34u;
    {
        const bool branch_taken_0x20da34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x20DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA34u;
        // 0x20da38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20da34) {
            ctx->pc = 0x20DD18u;
            goto label_20dd18;
        }
    }
    ctx->pc = 0x20DA3Cu;
label_20da3c:
    // 0x20da3c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x20da3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20da40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20da40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20da44: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20DA44u;
    {
        const bool branch_taken_0x20da44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20da44) {
            ctx->pc = 0x20DA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DA44u;
            // 0x20da48: 0x26b102a8  addiu       $s1, $s5, 0x2A8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DA88u;
            goto label_20da88;
        }
    }
    ctx->pc = 0x20DA4Cu;
    // 0x20da4c: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x20da4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20da50: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x20da50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20da54: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x20da54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20da58: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20DA58u;
    {
        const bool branch_taken_0x20da58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA58u;
        // 0x20da5c: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20da58) {
            ctx->pc = 0x20DA84u;
            goto label_20da84;
        }
    }
    ctx->pc = 0x20DA60u;
    // 0x20da60: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x20da60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20da64: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x20da64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x20da68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20da68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20da6c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x20da6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20da70: 0xc0835f2  jal         func_20D7C8
    ctx->pc = 0x20DA70u;
    SET_GPR_U32(ctx, 31, 0x20DA78u);
    ctx->pc = 0x20DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DA70u;
    // 0x20da74: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7C8u, 0x20DA70u, 0x20DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DA78u;
label_20da78:
    // 0x20da78: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x20da78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20da7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20DA7Cu;
    {
        const bool branch_taken_0x20da7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA7Cu;
        // 0x20da80: 0x8e230028  lw          $v1, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20da7c) {
            ctx->pc = 0x20DACCu;
            goto label_20dacc;
        }
    }
    ctx->pc = 0x20DA84u;
label_20da84:
    // 0x20da84: 0x26b102a8  addiu       $s1, $s5, 0x2A8
    ctx->pc = 0x20da84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
label_20da88:
    // 0x20da88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20da88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20da8c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x20da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20da90: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x20DA90u;
    {
        const bool branch_taken_0x20da90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x20DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DA90u;
        // 0x20da94: 0x26a402a8  addiu       $a0, $s5, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20da90) {
            ctx->pc = 0x20DAE0u;
            goto label_20dae0;
        }
    }
    ctx->pc = 0x20DA98u;
    // 0x20da98: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x20da98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20da9c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x20da9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20daa0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x20daa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20daa4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x20DAA4u;
    {
        const bool branch_taken_0x20daa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAA4u;
        // 0x20daa8: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20daa4) {
            ctx->pc = 0x20DADCu;
            goto label_20dadc;
        }
    }
    ctx->pc = 0x20DAACu;
    // 0x20daac: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x20daacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20dab0: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x20dab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x20dab4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20dab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dab8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x20dab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20dabc: 0xc0835f2  jal         func_20D7C8
    ctx->pc = 0x20DABCu;
    SET_GPR_U32(ctx, 31, 0x20DAC4u);
    ctx->pc = 0x20DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DABCu;
    // 0x20dac0: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7C8u, 0x20DABCu, 0x20DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DAC4u;
label_20dac4:
    // 0x20dac4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x20dac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20dac8: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x20dac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_20dacc:
    // 0x20dacc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x20daccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20dad0: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x20dad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x20dad4: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x20dad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20dad8: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x20dad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_20dadc:
    // 0x20dadc: 0x26a402a8  addiu       $a0, $s5, 0x2A8
    ctx->pc = 0x20dadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
label_20dae0:
    // 0x20dae0: 0x8c860030  lw          $a2, 0x30($a0)
    ctx->pc = 0x20dae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x20dae4: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x20dae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20dae8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20DAE8u;
    {
        const bool branch_taken_0x20dae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAE8u;
        // 0x20daec: 0x8ea202a8  lw          $v0, 0x2A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dae8) {
            ctx->pc = 0x20DB9Cu;
            goto label_20db9c;
        }
    }
    ctx->pc = 0x20DAF0u;
    // 0x20daf0: 0x8c850050  lw          $a1, 0x50($a0)
    ctx->pc = 0x20daf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x20daf4: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x20daf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20daf8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x20DAF8u;
    {
        const bool branch_taken_0x20daf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DAF8u;
        // 0x20dafc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20daf8) {
            ctx->pc = 0x20DB98u;
            goto label_20db98;
        }
    }
    ctx->pc = 0x20DB00u;
    // 0x20db00: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x20db00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20db04: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20DB04u;
    {
        const bool branch_taken_0x20db04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB04u;
        // 0x20db08: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db04) {
            ctx->pc = 0x20DB48u;
            goto label_20db48;
        }
    }
    ctx->pc = 0x20DB0Cu;
    // 0x20db0c: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x20db0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20db10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20db10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20db14: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20DB14u;
    {
        const bool branch_taken_0x20db14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x20DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB14u;
        // 0x20db18: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db14) {
            ctx->pc = 0x20DB3Cu;
            goto label_20db3c;
        }
    }
    ctx->pc = 0x20DB1Cu;
    // 0x20db1c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x20db1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20db20: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x20db20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20db24: 0x8f84d91c  lw          $a0, -0x26E4($gp)
    ctx->pc = 0x20db24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20db28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20db28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20db2c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x20db2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20db30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20db30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20db34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x20DB34u;
    {
        const bool branch_taken_0x20db34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB34u;
        // 0x20db38: 0x80430888  lb          $v1, 0x888($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db34) {
            ctx->pc = 0x20DB94u;
            goto label_20db94;
        }
    }
    ctx->pc = 0x20DB3Cu;
label_20db3c:
    // 0x20db3c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x20db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20db40: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20DB40u;
    {
        const bool branch_taken_0x20db40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB40u;
        // 0x20db44: 0xc31818  mult        $v1, $a2, $v1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db40) {
            ctx->pc = 0x20DB80u;
            goto label_20db80;
        }
    }
    ctx->pc = 0x20DB48u;
label_20db48:
    // 0x20db48: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x20db48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x20db4c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20db4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20db50: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20DB50u;
    {
        const bool branch_taken_0x20db50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x20DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB50u;
        // 0x20db54: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db50) {
            ctx->pc = 0x20DB78u;
            goto label_20db78;
        }
    }
    ctx->pc = 0x20DB58u;
    // 0x20db58: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x20db58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20db5c: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x20db5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20db60: 0x8f84d91c  lw          $a0, -0x26E4($gp)
    ctx->pc = 0x20db60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20db64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20db64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20db68: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x20db68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20db6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20db6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20db70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20DB70u;
    {
        const bool branch_taken_0x20db70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DB70u;
        // 0x20db74: 0x80430888  lb          $v1, 0x888($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20db70) {
            ctx->pc = 0x20DB94u;
            goto label_20db94;
        }
    }
    ctx->pc = 0x20DB78u;
label_20db78:
    // 0x20db78: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x20db78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20db7c: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x20db7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_20db80:
    // 0x20db80: 0x8f84d91c  lw          $a0, -0x26E4($gp)
    ctx->pc = 0x20db80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20db84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20db84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20db88: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x20db88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20db8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20db90: 0x80430990  lb          $v1, 0x990($v0)
    ctx->pc = 0x20db90u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2448)));
label_20db94:
    // 0x20db94: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x20db94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_20db98:
    // 0x20db98: 0x8ea202a8  lw          $v0, 0x2A8($s5)
    ctx->pc = 0x20db98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 680)));
label_20db9c:
    // 0x20db9c: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x20db9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x20dba0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20DBA0u;
    {
        const bool branch_taken_0x20dba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DBA0u;
        // 0x20dba4: 0x26a502a8  addiu       $a1, $s5, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dba0) {
            ctx->pc = 0x20DBFCu;
            goto label_20dbfc;
        }
    }
    ctx->pc = 0x20DBA8u;
    // 0x20dba8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x20dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20dbac: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x20dbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x20dbb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20dbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20dbb4: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20DBB4u;
    {
        const bool branch_taken_0x20dbb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x20dbb4) {
            ctx->pc = 0x20DBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DBB4u;
            // 0x20dbb8: 0x8ca2003c  lw          $v0, 0x3C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DBD0u;
            goto label_20dbd0;
        }
    }
    ctx->pc = 0x20DBBCu;
    // 0x20dbbc: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x20dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x20dbc0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x20DBC0u;
    {
        const bool branch_taken_0x20dbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dbc0) {
            ctx->pc = 0x20DBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DBC0u;
            // 0x20dbc4: 0x8e620030  lw          $v0, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DC00u;
            goto label_20dc00;
        }
    }
    ctx->pc = 0x20DBC8u;
    // 0x20dbc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20DBC8u;
    {
        const bool branch_taken_0x20dbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DBC8u;
        // 0x20dbcc: 0x8ca2002c  lw          $v0, 0x2C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dbc8) {
            ctx->pc = 0x20DBDCu;
            goto label_20dbdc;
        }
    }
    ctx->pc = 0x20DBD0u;
label_20dbd0:
    // 0x20dbd0: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x20DBD0u;
    {
        const bool branch_taken_0x20dbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dbd0) {
            ctx->pc = 0x20DBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DBD0u;
            // 0x20dbd4: 0x8e620030  lw          $v0, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DC00u;
            goto label_20dc00;
        }
    }
    ctx->pc = 0x20DBD8u;
    // 0x20dbd8: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x20dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_20dbdc:
    // 0x20dbdc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DBDCu;
    {
        const bool branch_taken_0x20dbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20dbdc) {
            ctx->pc = 0x20DBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DBDCu;
            // 0x20dbe0: 0x8e620030  lw          $v0, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DC00u;
            goto label_20dc00;
        }
    }
    ctx->pc = 0x20DBE4u;
    // 0x20dbe4: 0x8f82d91c  lw          $v0, -0x26E4($gp)
    ctx->pc = 0x20dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
    // 0x20dbe8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x20dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20dbec: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20dbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x20dbf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20dbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20dbf4: 0x806408e8  lb          $a0, 0x8E8($v1)
    ctx->pc = 0x20dbf4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2280)));
    // 0x20dbf8: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x20dbf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_20dbfc:
    // 0x20dbfc: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x20dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_20dc00:
    // 0x20dc00: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20dc00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20dc04: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x20DC04u;
    {
        const bool branch_taken_0x20dc04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC04u;
        // 0x20dc08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dc04) {
            ctx->pc = 0x20DD18u;
            goto label_20dd18;
        }
    }
    ctx->pc = 0x20DC0Cu;
    // 0x20dc0c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x20dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20dc10: 0x8f86d92c  lw          $a2, -0x26D4($gp)
    ctx->pc = 0x20dc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957356)));
    // 0x20dc14: 0x2c31018  mult        $v0, $s6, $v1
    ctx->pc = 0x20dc14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20dc18: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x20dc18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x20dc1c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x20dc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20dc20: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x20dc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x20dc24: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x20dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20dc28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20dc2c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x20dc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x20dc30: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x20dc30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x20dc34: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x20dc34u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20dc38: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DC38u;
    {
        const bool branch_taken_0x20dc38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC38u;
        // 0x20dc3c: 0x240a00fa  addiu       $t2, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dc38) {
            ctx->pc = 0x20DC5Cu;
            goto label_20dc5c;
        }
    }
    ctx->pc = 0x20DC40u;
    // 0x20dc40: 0x8f82d918  lw          $v0, -0x26E8($gp)
    ctx->pc = 0x20dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    // 0x20dc44: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x20dc44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20dc48: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x20dc4c: 0x240a006f  addiu       $t2, $zero, 0x6F
    ctx->pc = 0x20dc4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x20dc50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20dc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20dc54: 0x80640a68  lb          $a0, 0xA68($v1)
    ctx->pc = 0x20dc54u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2664)));
    // 0x20dc58: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x20dc58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_20dc5c:
    // 0x20dc5c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x20dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x20dc60: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x20dc60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20dc64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20dc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20dc68: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x20dc68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x20dc6c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20DC6Cu;
    {
        const bool branch_taken_0x20dc6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC6Cu;
        // 0x20dc70: 0x8f82d918  lw          $v0, -0x26E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dc6c) {
            ctx->pc = 0x20DC8Cu;
            goto label_20dc8c;
        }
    }
    ctx->pc = 0x20DC74u;
    // 0x20dc74: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x20dc74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x20dc78: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x20dc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x20dc7c: 0x240a006d  addiu       $t2, $zero, 0x6D
    ctx->pc = 0x20dc7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x20dc80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20dc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20dc84: 0x80640a38  lb          $a0, 0xA38($v1)
    ctx->pc = 0x20dc84u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2616)));
    // 0x20dc88: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x20dc88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_20dc8c:
    // 0x20dc8c: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x20dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x20dc90: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x20dc90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x20dc94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20dc98: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x20dc98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x20dc9c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20DC9Cu;
    {
        const bool branch_taken_0x20dc9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DC9Cu;
        // 0x20dca0: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dc9c) {
            ctx->pc = 0x20DCBCu;
            goto label_20dcbc;
        }
    }
    ctx->pc = 0x20DCA4u;
    // 0x20dca4: 0x8f84d918  lw          $a0, -0x26E8($gp)
    ctx->pc = 0x20dca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
    // 0x20dca8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x20dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x20dcac: 0x240a006e  addiu       $t2, $zero, 0x6E
    ctx->pc = 0x20dcacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x20dcb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20dcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20dcb4: 0x80430a50  lb          $v1, 0xA50($v0)
    ctx->pc = 0x20dcb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2640)));
    // 0x20dcb8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x20dcb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_20dcbc:
    // 0x20dcbc: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x20dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x20dcc0: 0x11420014  beq         $t2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x20DCC0u;
    {
        const bool branch_taken_0x20dcc0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x20DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DCC0u;
        // 0x20dcc4: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dcc0) {
            ctx->pc = 0x20DD14u;
            goto label_20dd14;
        }
    }
    ctx->pc = 0x20DCC8u;
    // 0x20dcc8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x20dcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x20dccc: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x20dcccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x20dcd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20dcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dcd4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20dcd8: 0x8e67001c  lw          $a3, 0x1C($s3)
    ctx->pc = 0x20dcd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x20dcdc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x20dcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x20dce0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20dce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20dce4: 0x8e680008  lw          $t0, 0x8($s3)
    ctx->pc = 0x20dce4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x20dce8: 0x8e690020  lw          $t1, 0x20($s3)
    ctx->pc = 0x20dce8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x20dcec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x20dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x20dcf0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x20dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x20dcf4: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x20dcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    // 0x20dcf8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x20dcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x20dcfc: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x20dcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x20dd00: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x20dd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20dd04: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20dd04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x20dd08: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x20dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x20dd0c: 0xc197a10  jal         func_65E840
    ctx->pc = 0x20DD0Cu;
    SET_GPR_U32(ctx, 31, 0x20DD14u);
    ctx->pc = 0x20DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD0Cu;
    // 0x20dd10: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x20DD0Cu, 0x20DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD14u;
label_20dd14:
    // 0x20dd14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20dd14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20dd18:
    // 0x20dd18: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x20dd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20dd1c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x20dd1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20dd20: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x20dd20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20dd24: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x20dd24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20dd28: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x20dd28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20dd2c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x20dd2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20dd30: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x20dd30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20dd34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20dd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20dd38: 0x3e00008  jr          $ra
    ctx->pc = 0x20DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD38u;
        // 0x20dd3c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DD40u;
    // 0x20dd40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20dd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20dd44: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x20dd44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x20dd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x20dd4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20dd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20dd50: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x20dd50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x20dd54: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x20dd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x20dd58: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x20dd58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd5c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x20dd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x20dd60: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x20dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x20dd64: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x20dd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x20dd68: 0x1540000b  bnez        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x20DD68u;
    {
        const bool branch_taken_0x20dd68 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD68u;
        // 0x20dd6c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd68) {
            ctx->pc = 0x20DD98u;
            goto label_20dd98;
        }
    }
    ctx->pc = 0x20DD70u;
    // 0x20dd70: 0x128000c1  beqz        $s4, . + 4 + (0xC1 << 2)
    ctx->pc = 0x20DD70u;
    {
        const bool branch_taken_0x20dd70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD70u;
        // 0x20dd74: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd70) {
            ctx->pc = 0x20E078u;
            goto label_20e078;
        }
    }
    ctx->pc = 0x20DD78u;
    // 0x20dd78: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x20dd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x20dd7c: 0x2484ef70  addiu       $a0, $a0, -0x1090
    ctx->pc = 0x20dd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963056));
    // 0x20dd80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20dd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd84: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x20DD84u;
    SET_GPR_U32(ctx, 31, 0x20DD8Cu);
    ctx->pc = 0x20DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD84u;
    // 0x20dd88: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x20DD84u, 0x20DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD8Cu;
label_20dd8c:
    // 0x20dd8c: 0xa3805678  sb          $zero, 0x5678($gp)
    ctx->pc = 0x20dd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22136), (uint8_t)GPR_U32(ctx, 0));
    // 0x20dd90: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x20DD90u;
    {
        const bool branch_taken_0x20dd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD90u;
        // 0x20dd94: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd90) {
            ctx->pc = 0x20E078u;
            goto label_20e078;
        }
    }
    ctx->pc = 0x20DD98u;
label_20dd98:
    // 0x20dd98: 0x128000b7  beqz        $s4, . + 4 + (0xB7 << 2)
    ctx->pc = 0x20DD98u;
    {
        const bool branch_taken_0x20dd98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD98u;
        // 0x20dd9c: 0x93825678  lbu         $v0, 0x5678($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd98) {
            ctx->pc = 0x20E078u;
            goto label_20e078;
        }
    }
    ctx->pc = 0x20DDA0u;
    // 0x20dda0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x20dda0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dda4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x20DDA4u;
    {
        const bool branch_taken_0x20dda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDA4u;
        // 0x20dda8: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dda4) {
            ctx->pc = 0x20DE34u;
            goto label_20de34;
        }
    }
    ctx->pc = 0x20DDACu;
    // 0x20ddac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20ddacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20ddb0: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x20ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x20ddb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20ddb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20ddb8: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x20DDB8u;
    {
        const bool branch_taken_0x20ddb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x20DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDB8u;
        // 0x20ddbc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ddb8) {
            ctx->pc = 0x20DE2Cu;
            goto label_20de2c;
        }
    }
    ctx->pc = 0x20DDC0u;
    // 0x20ddc0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x20ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x20ddc4: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x20ddc4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x20ddc8: 0x244d4588  addiu       $t5, $v0, 0x4588
    ctx->pc = 0x20ddc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 17800));
    // 0x20ddcc: 0x266cef70  addiu       $t4, $s3, -0x1090
    ctx->pc = 0x20ddccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20ddd0: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x20ddd0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x20ddd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20ddd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ddd8:
    // 0x20ddd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20DDD8u;
    {
        const bool branch_taken_0x20ddd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDD8u;
        // 0x20dddc: 0x25280001  addiu       $t0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ddd8) {
            ctx->pc = 0x20DDE4u;
            goto label_20dde4;
        }
    }
    ctx->pc = 0x20DDE0u;
label_20dde0:
    // 0x20dde0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x20dde0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20dde4:
    // 0x20dde4: 0x2ce2000d  sltiu       $v0, $a3, 0xD
    ctx->pc = 0x20dde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x20dde8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20DDE8u;
    {
        const bool branch_taken_0x20dde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDE8u;
        // 0x20ddec: 0x91100  sll         $v0, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dde8) {
            ctx->pc = 0x20DE14u;
            goto label_20de14;
        }
    }
    ctx->pc = 0x20DDF0u;
    // 0x20ddf0: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x20ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x20ddf4: 0x4a2821  addu        $a1, $v0, $t2
    ctx->pc = 0x20ddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x20ddf8: 0xcd1821  addu        $v1, $a2, $t5
    ctx->pc = 0x20ddf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x20ddfc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20ddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20de00: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x20de00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x20de04: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20DE04u;
    {
        const bool branch_taken_0x20de04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE04u;
        // 0x20de08: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de04) {
            ctx->pc = 0x20DDE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20dde0;
        }
    }
    ctx->pc = 0x20DE0Cu;
    // 0x20de0c: 0xcc1021  addu        $v0, $a2, $t4
    ctx->pc = 0x20de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x20de10: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x20de10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_20de14:
    // 0x20de14: 0x310900ff  andi        $t1, $t0, 0xFF
    ctx->pc = 0x20de14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x20de18: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x20de18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x20de1c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x20de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x20de20: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x20de20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x20de24: 0x546bffec  bnel        $v1, $t3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x20DE24u;
    {
        const bool branch_taken_0x20de24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        if (branch_taken_0x20de24) {
            ctx->pc = 0x20DE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE24u;
            // 0x20de28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DDD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ddd8;
        }
    }
    ctx->pc = 0x20DE2Cu;
label_20de2c:
    // 0x20de2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20de30: 0xa3825678  sb          $v0, 0x5678($gp)
    ctx->pc = 0x20de30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22136), (uint8_t)GPR_U32(ctx, 2));
label_20de34:
    // 0x20de34: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20de34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20de38: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x20de38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20de3c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DE3Cu;
    {
        const bool branch_taken_0x20de3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de3c) {
            ctx->pc = 0x20DE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE3Cu;
            // 0x20de40: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE4Cu;
            goto label_20de4c;
        }
    }
    ctx->pc = 0x20DE44u;
    // 0x20de44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20DE44u;
    {
        const bool branch_taken_0x20de44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE44u;
        // 0x20de48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de44) {
            ctx->pc = 0x20DE64u;
            goto label_20de64;
        }
    }
    ctx->pc = 0x20DE4Cu;
label_20de4c:
    // 0x20de4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20de4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de50: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20de50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20de54: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x20DE54u;
    SET_GPR_U32(ctx, 31, 0x20DE5Cu);
    ctx->pc = 0x20DE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DE54u;
    // 0x20de58: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x20DE54u, 0x20DE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DE5Cu;
label_20de5c:
    // 0x20de5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20de5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de60: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20de60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
label_20de64:
    // 0x20de64: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x20de64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x20de68: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DE68u;
    {
        const bool branch_taken_0x20de68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de68) {
            ctx->pc = 0x20DE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE68u;
            // 0x20de6c: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE78u;
            goto label_20de78;
        }
    }
    ctx->pc = 0x20DE70u;
    // 0x20de70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20DE70u;
    {
        const bool branch_taken_0x20de70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE70u;
        // 0x20de74: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de70) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DE78u;
label_20de78:
    // 0x20de78: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x20de78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20de7c: 0x2ca3003c  sltiu       $v1, $a1, 0x3C
    ctx->pc = 0x20de7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x20de80: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x20DE80u;
    {
        const bool branch_taken_0x20de80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE80u;
        // 0x20de84: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de80) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DE88u;
    // 0x20de88: 0x24a2ffc4  addiu       $v0, $a1, -0x3C
    ctx->pc = 0x20de88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967236));
    // 0x20de8c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20de8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x20de90: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20DE90u;
    {
        const bool branch_taken_0x20de90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE90u;
        // 0x20de94: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de90) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DE98u;
    // 0x20de98: 0x24a2ffba  addiu       $v0, $a1, -0x46
    ctx->pc = 0x20de98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967226));
    // 0x20de9c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20de9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20dea0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20DEA0u;
    {
        const bool branch_taken_0x20dea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEA0u;
        // 0x20dea4: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dea0) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DEA8u;
    // 0x20dea8: 0x24a2ffb4  addiu       $v0, $a1, -0x4C
    ctx->pc = 0x20dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967220));
    // 0x20deac: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20deacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20deb0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DEB0u;
    {
        const bool branch_taken_0x20deb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20deb0) {
            ctx->pc = 0x20DEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DEB0u;
            // 0x20deb4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DEB8u;
    // 0x20deb8: 0x24b0ffae  addiu       $s0, $a1, -0x52
    ctx->pc = 0x20deb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967214));
    // 0x20debc: 0x2e100008  sltiu       $s0, $s0, 0x8
    ctx->pc = 0x20debcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_20dec0:
    // 0x20dec0: 0x2642fff4  addiu       $v0, $s2, -0xC
    ctx->pc = 0x20dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967284));
    // 0x20dec4: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x20dec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x20dec8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x20DEC8u;
    {
        const bool branch_taken_0x20dec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEC8u;
        // 0x20decc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dec8) {
            ctx->pc = 0x20DF34u;
            goto label_20df34;
        }
    }
    ctx->pc = 0x20DED0u;
    // 0x20ded0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x20ded0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ded4: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x20DED4u;
    SET_GPR_U32(ctx, 31, 0x20DEDCu);
    ctx->pc = 0x20DED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DED4u;
    // 0x20ded8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x20DED4u, 0x20DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DEDCu;
label_20dedc:
    // 0x20dedc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20dedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dee0: 0x8f83d928  lw          $v1, -0x26D8($gp)
    ctx->pc = 0x20dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957352)));
    // 0x20dee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20dee8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DEE8u;
    {
        const bool branch_taken_0x20dee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEE8u;
        // 0x20deec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dee8) {
            ctx->pc = 0x20DEF8u;
            goto label_20def8;
        }
    }
    ctx->pc = 0x20DEF0u;
    // 0x20def0: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x20DEF0u;
    {
        const bool branch_taken_0x20def0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20def0) {
            ctx->pc = 0x20DEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DEF0u;
            // 0x20def4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DF1Cu;
            goto label_20df1c;
        }
    }
    ctx->pc = 0x20DEF8u;
label_20def8:
    // 0x20def8: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DEF8u;
    {
        const bool branch_taken_0x20def8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x20def8) {
            ctx->pc = 0x20DEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DEF8u;
            // 0x20defc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DF08u;
            goto label_20df08;
        }
    }
    ctx->pc = 0x20DF00u;
    // 0x20df00: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20DF00u;
    {
        const bool branch_taken_0x20df00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF00u;
        // 0x20df04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df00) {
            ctx->pc = 0x20DF18u;
            goto label_20df18;
        }
    }
    ctx->pc = 0x20DF08u;
label_20df08:
    // 0x20df08: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x20DF08u;
    {
        const bool branch_taken_0x20df08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20df08) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF10u;
    // 0x20df10: 0x14850029  bne         $a0, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x20DF10u;
    {
        const bool branch_taken_0x20df10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x20df10) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF18u;
label_20df18:
    // 0x20df18: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x20df18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_20df1c:
    // 0x20df1c: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df20: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x20df20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20df24: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x20df24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x20df28: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20df28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20df2c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x20DF2Cu;
    {
        const bool branch_taken_0x20df2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF2Cu;
        // 0x20df30: 0x8f83d91c  lw          $v1, -0x26E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df2c) {
            ctx->pc = 0x20DFA4u;
            goto label_20dfa4;
        }
    }
    ctx->pc = 0x20DF34u;
label_20df34:
    // 0x20df34: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x20df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x20df38: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DF38u;
    {
        const bool branch_taken_0x20df38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x20DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF38u;
        // 0x20df3c: 0x8f86d920  lw          $a2, -0x26E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df38) {
            ctx->pc = 0x20DF5Cu;
            goto label_20df5c;
        }
    }
    ctx->pc = 0x20DF40u;
    // 0x20df40: 0x2667ef70  addiu       $a3, $s3, -0x1090
    ctx->pc = 0x20df40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20df44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df48: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x20df48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x20df4c: 0xc083628  jal         func_20D8A0
    ctx->pc = 0x20DF4Cu;
    SET_GPR_U32(ctx, 31, 0x20DF54u);
    ctx->pc = 0x20DF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DF4Cu;
    // 0x20df50: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D8A0u;
    goto label_20d8a0;
    ctx->pc = 0x20DF54u;
label_20df54:
    // 0x20df54: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20DF54u;
    {
        const bool branch_taken_0x20df54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF54u;
        // 0x20df58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df54) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF5Cu;
label_20df5c:
    // 0x20df5c: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x20DF5Cu;
    {
        const bool branch_taken_0x20df5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF5Cu;
        // 0x20df60: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df5c) {
            ctx->pc = 0x20DF8Cu;
            goto label_20df8c;
        }
    }
    ctx->pc = 0x20DF64u;
    // 0x20df64: 0x2664ef70  addiu       $a0, $s3, -0x1090
    ctx->pc = 0x20df64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df68: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x20df68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20df6c: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x20df6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20df70: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20df70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20df74: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x20df74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20df78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20df7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20df80: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x20df80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x20df84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20DF84u;
    {
        const bool branch_taken_0x20df84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF84u;
        // 0x20df88: 0x80510000  lb          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df84) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF8Cu;
label_20df8c:
    // 0x20df8c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x20df8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x20df90: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20df90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df94: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x20df94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20df98: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x20df98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x20df9c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20dfa0: 0x8f83d918  lw          $v1, -0x26E8($gp)
    ctx->pc = 0x20dfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
label_20dfa4:
    // 0x20dfa4: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x20dfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20dfa8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20dfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20dfac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20dfb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20dfb4: 0x80710000  lb          $s1, 0x0($v1)
    ctx->pc = 0x20dfb4u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_20dfb8:
    // 0x20dfb8: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x20DFB8u;
    {
        const bool branch_taken_0x20dfb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFB8u;
        // 0x20dfbc: 0x2668ef70  addiu       $t0, $s3, -0x1090 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dfb8) {
            ctx->pc = 0x20E044u;
            goto label_20e044;
        }
    }
    ctx->pc = 0x20DFC0u;
    // 0x20dfc0: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x20dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x20dfc4: 0x8d03001c  lw          $v1, 0x1C($t0)
    ctx->pc = 0x20dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x20dfc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20dfcc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x20dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x20dfd0: 0x12440016  beq         $s2, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20DFD0u;
    {
        const bool branch_taken_0x20dfd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x20DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFD0u;
        // 0x20dfd4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dfd0) {
            ctx->pc = 0x20E02Cu;
            goto label_20e02c;
        }
    }
    ctx->pc = 0x20DFD8u;
    // 0x20dfd8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x20dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x20dfdc: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x20dfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x20dfe0: 0x8d06001c  lw          $a2, 0x1C($t0)
    ctx->pc = 0x20dfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x20dfe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20dfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dfe8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20dfec: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x20dfecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x20dff0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x20dff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x20dff4: 0x8e62ef70  lw          $v0, -0x1090($s3)
    ctx->pc = 0x20dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963056)));
    // 0x20dff8: 0x8d080020  lw          $t0, 0x20($t0)
    ctx->pc = 0x20dff8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x20dffc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20dffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20e000: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x20e000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x20e004: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20e004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e008: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x20e008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x20e00c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20e00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20e010: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x20e010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
    // 0x20e014: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x20e014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x20e018: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20e018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x20e01c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x20e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20e020: 0xc197a10  jal         func_65E840
    ctx->pc = 0x20E020u;
    SET_GPR_U32(ctx, 31, 0x20E028u);
    ctx->pc = 0x20E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E020u;
    // 0x20e024: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x20E020u, 0x20E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E028u;
label_20e028:
    // 0x20e028: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x20e028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20e02c:
    // 0x20e02c: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E02Cu;
    {
        const bool branch_taken_0x20e02c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E02Cu;
        // 0x20e030: 0x2662ef70  addiu       $v0, $s3, -0x1090 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e02c) {
            ctx->pc = 0x20E048u;
            goto label_20e048;
        }
    }
    ctx->pc = 0x20E034u;
    // 0x20e034: 0x8e62ef70  lw          $v0, -0x1090($s3)
    ctx->pc = 0x20e034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963056)));
    // 0x20e038: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20e038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e03c: 0xc0839b6  jal         func_20E6D8
    ctx->pc = 0x20E03Cu;
    SET_GPR_U32(ctx, 31, 0x20E044u);
    ctx->pc = 0x20E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E03Cu;
    // 0x20e040: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E6D8u, 0x20E03Cu, 0x20E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E044u;
label_20e044:
    // 0x20e044: 0x2662ef70  addiu       $v0, $s3, -0x1090
    ctx->pc = 0x20e044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
label_20e048:
    // 0x20e048: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x20e048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x20e04c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e050: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E050u;
    {
        const bool branch_taken_0x20e050 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x20E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E050u;
        // 0x20e054: 0x28420065  slti        $v0, $v0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e050) {
            ctx->pc = 0x20E060u;
            goto label_20e060;
        }
    }
    ctx->pc = 0x20E058u;
    // 0x20e058: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20E058u;
    {
        const bool branch_taken_0x20e058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E058u;
        // 0x20e05c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e058) {
            ctx->pc = 0x20E070u;
            goto label_20e070;
        }
    }
    ctx->pc = 0x20E060u;
label_20e060:
    // 0x20e060: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20E060u;
    {
        const bool branch_taken_0x20e060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E060u;
        // 0x20e064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e060) {
            ctx->pc = 0x20E074u;
            goto label_20e074;
        }
    }
    ctx->pc = 0x20E068u;
    // 0x20e068: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x20e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20e06c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x20e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_20e070:
    // 0x20e070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20e074:
    // 0x20e074: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x20e074u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_20e078:
    // 0x20e078: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x20e078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e07c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x20e07cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e080: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x20e080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20e084: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x20e084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20e088: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20e088u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e08c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x20e08cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e094: 0x3e00008  jr          $ra
    ctx->pc = 0x20E094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E094u;
        // 0x20e098: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E09Cu;
    // 0x20e09c: 0x0  nop
    ctx->pc = 0x20e09cu;
    // NOP
}
