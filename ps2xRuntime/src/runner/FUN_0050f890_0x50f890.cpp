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

// Function: FUN_0050f890
// Address: 0x50f890 - 0x50f998
void FUN_0050f890_0x50f890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050f890_0x50f890");
#endif

    switch (ctx->pc) {
        case 0x50f8f8u: goto label_50f8f8;
        case 0x50f908u: goto label_50f908;
        case 0x50f960u: goto label_50f960;
        default: break;
    }

    ctx->pc = 0x50f890u;

    // 0x50f890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x50f890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x50f894: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x50f894u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x50f898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x50f898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x50f89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x50f89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x50f8a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50f8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50f8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50f8a8: 0x11000035  beqz        $t0, . + 4 + (0x35 << 2)
    ctx->pc = 0x50F8A8u;
    {
        const bool branch_taken_0x50f8a8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8A8u;
        // 0x50f8ac: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8a8) {
            ctx->pc = 0x50F980u;
            goto label_50f980;
        }
    }
    ctx->pc = 0x50F8B0u;
    // 0x50f8b0: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x50f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x50f8b4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50f8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50f8b8: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x50F8B8u;
    {
        const bool branch_taken_0x50f8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8B8u;
        // 0x50f8bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8b8) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F8C0u;
    // 0x50f8c0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x50f8c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50f8c4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x50F8C4u;
    {
        const bool branch_taken_0x50f8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8C4u;
        // 0x50f8c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8c4) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F8CCu;
    // 0x50f8cc: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x50f8ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50f8d0: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x50f8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x50f8d4: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x50F8D4u;
    {
        const bool branch_taken_0x50f8d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8D4u;
        // 0x50f8d8: 0x3c060035  lui         $a2, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8d4) {
            ctx->pc = 0x50F980u;
            goto label_50f980;
        }
    }
    ctx->pc = 0x50F8DCu;
    // 0x50f8dc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50f8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x50f8e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50f8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50f8e4: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x50f8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x50f8e8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x50f8e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x50f8ec: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x50f8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x50f8f0: 0xc18bd46  jal         func_62F518
    ctx->pc = 0x50F8F0u;
    SET_GPR_U32(ctx, 31, 0x50F8F8u);
    ctx->pc = 0x50F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F8F0u;
    // 0x50f8f4: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F518u, 0x50F8F0u, 0x50F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F8F8u;
label_50f8f8:
    // 0x50f8f8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x50F8F8u;
    {
        const bool branch_taken_0x50f8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F8F8u;
        // 0x50f8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f8f8) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F900u;
    // 0x50f900: 0xc143ec2  jal         func_50FB08
    ctx->pc = 0x50F900u;
    SET_GPR_U32(ctx, 31, 0x50F908u);
    ctx->pc = 0x50F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F900u;
    // 0x50f904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50FB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50FB08u, 0x50F900u, 0x50F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F908u;
label_50f908:
    // 0x50f908: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f908u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f910: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50F910u;
    {
        const bool branch_taken_0x50f910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F910u;
        // 0x50f914: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f910) {
            ctx->pc = 0x50F948u;
            goto label_50f948;
        }
    }
    ctx->pc = 0x50F918u;
    // 0x50f918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F918u;
    {
        const bool branch_taken_0x50f918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F918u;
        // 0x50f91c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f918) {
            ctx->pc = 0x50F930u;
            goto label_50f930;
        }
    }
    ctx->pc = 0x50F920u;
    // 0x50f920: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F920u;
    {
        const bool branch_taken_0x50f920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F920u;
        // 0x50f924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f920) {
            ctx->pc = 0x50F940u;
            goto label_50f940;
        }
    }
    ctx->pc = 0x50F928u;
    // 0x50f928: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x50F928u;
    {
        const bool branch_taken_0x50f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F928u;
        // 0x50f92c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f928) {
            ctx->pc = 0x50F958u;
            goto label_50f958;
        }
    }
    ctx->pc = 0x50F930u;
label_50f930:
    // 0x50f930: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F930u;
    {
        const bool branch_taken_0x50f930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F930u;
        // 0x50f934: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f930) {
            ctx->pc = 0x50F950u;
            goto label_50f950;
        }
    }
    ctx->pc = 0x50F938u;
    // 0x50f938: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50F938u;
    {
        const bool branch_taken_0x50f938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F938u;
        // 0x50f93c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f938) {
            ctx->pc = 0x50F958u;
            goto label_50f958;
        }
    }
    ctx->pc = 0x50F940u;
label_50f940:
    // 0x50f940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50F940u;
    {
        const bool branch_taken_0x50f940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F940u;
        // 0x50f944: 0x24100050  addiu       $s0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f940) {
            ctx->pc = 0x50F954u;
            goto label_50f954;
        }
    }
    ctx->pc = 0x50F948u;
label_50f948:
    // 0x50f948: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50F948u;
    {
        const bool branch_taken_0x50f948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F948u;
        // 0x50f94c: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f948) {
            ctx->pc = 0x50F954u;
            goto label_50f954;
        }
    }
    ctx->pc = 0x50F950u;
label_50f950:
    // 0x50f950: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x50f950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_50f954:
    // 0x50f954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f958:
    // 0x50f958: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F958u;
    SET_GPR_U32(ctx, 31, 0x50F960u);
    ctx->pc = 0x50F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F958u;
    // 0x50f95c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F958u, 0x50F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F960u;
label_50f960:
    // 0x50f960: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x50f960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x50f964: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F964u;
    {
        const bool branch_taken_0x50f964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F964u;
        // 0x50f968: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f964) {
            ctx->pc = 0x50F980u;
            goto label_50f980;
        }
    }
    ctx->pc = 0x50F96Cu;
    // 0x50f96c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50f96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f970: 0xa222003b  sb          $v0, 0x3B($s1)
    ctx->pc = 0x50f970u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x50f974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f978: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50F978u;
    {
        const bool branch_taken_0x50f978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F978u;
        // 0x50f97c: 0xa2230032  sb          $v1, 0x32($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f978) {
            ctx->pc = 0x50F984u;
            goto label_50f984;
        }
    }
    ctx->pc = 0x50F980u;
label_50f980:
    // 0x50f980: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f984:
    // 0x50f984: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50f984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x50f988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f98c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50f98cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f990: 0x3e00008  jr          $ra
    ctx->pc = 0x50F990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F990u;
        // 0x50f994: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F998u;
}
