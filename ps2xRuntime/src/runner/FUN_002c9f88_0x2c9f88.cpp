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

// Function: FUN_002c9f88
// Address: 0x2c9f88 - 0x2ca180
void FUN_002c9f88_0x2c9f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c9f88_0x2c9f88");
#endif

    switch (ctx->pc) {
        case 0x2ca018u: goto label_2ca018;
        case 0x2ca028u: goto label_2ca028;
        case 0x2ca040u: goto label_2ca040;
        case 0x2ca070u: goto label_2ca070;
        case 0x2ca090u: goto label_2ca090;
        case 0x2ca0c0u: goto label_2ca0c0;
        case 0x2ca0e8u: goto label_2ca0e8;
        case 0x2ca128u: goto label_2ca128;
        case 0x2ca140u: goto label_2ca140;
        default: break;
    }

    ctx->pc = 0x2c9f88u;

    // 0x2c9f88: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2c9f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2c9f8c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c9f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c9f90: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2c9f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2c9f94: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2c9f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2c9f98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c9f98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f9c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2c9f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2c9fa0: 0x2223821  addu        $a3, $s1, $v0
    ctx->pc = 0x2c9fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2c9fa4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2c9fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2c9fa8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c9fa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9fac: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2c9facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2c9fb0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2c9fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2c9fb4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2c9fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2c9fb8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2c9fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2c9fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c9fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c9fc0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2c9fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2c9fc4: 0x8cf0434c  lw          $s0, 0x434C($a3)
    ctx->pc = 0x2c9fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 17228)));
    // 0x2c9fc8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x2c9fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2c9fcc: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2C9FCCu;
    {
        const bool branch_taken_0x2c9fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9FCCu;
        // 0x2c9fd0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9fcc) {
            ctx->pc = 0x2CA150u;
            goto label_2ca150;
        }
    }
    ctx->pc = 0x2C9FD4u;
    // 0x2c9fd4: 0x8ce24338  lw          $v0, 0x4338($a3)
    ctx->pc = 0x2c9fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 17208)));
    // 0x2c9fd8: 0x1662002b  bne         $s3, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2C9FD8u;
    {
        const bool branch_taken_0x2c9fd8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9FD8u;
        // 0x2c9fdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9fd8) {
            ctx->pc = 0x2CA088u;
            goto label_2ca088;
        }
    }
    ctx->pc = 0x2C9FE0u;
    // 0x2c9fe0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c9fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c9fe4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2c9fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2c9fe8: 0x24427020  addiu       $v0, $v0, 0x7020
    ctx->pc = 0x2c9fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28704));
    // 0x2c9fec: 0x2404044c  addiu       $a0, $zero, 0x44C
    ctx->pc = 0x2c9fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2c9ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c9ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c9ff4: 0x2606fffe  addiu       $a2, $s0, -0x2
    ctx->pc = 0x2c9ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x2c9ff8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c9ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c9ffc: 0x2cd50002  sltiu       $s5, $a2, 0x2
    ctx->pc = 0x2c9ffcu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ca000: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2ca000u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca004: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2ca004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ca008: 0x24420348  addiu       $v0, $v0, 0x348
    ctx->pc = 0x2ca008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 840));
    // 0x2ca00c: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x2ca00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2ca010: 0x2612044c  addiu       $s2, $s0, 0x44C
    ctx->pc = 0x2ca010u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1100));
    // 0x2ca014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ca014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ca018:
    // 0x2ca018: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ca018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca01c: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x2ca01cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2ca020: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CA020u;
    SET_GPR_U32(ctx, 31, 0x2CA028u);
    ctx->pc = 0x2CA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA020u;
    // 0x2ca024: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CA020u, 0x2CA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA028u;
label_2ca028:
    // 0x2ca028: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CA028u;
    {
        const bool branch_taken_0x2ca028 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA028u;
        // 0x2ca02c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca028) {
            ctx->pc = 0x2CA070u;
            goto label_2ca070;
        }
    }
    ctx->pc = 0x2CA030u;
    // 0x2ca030: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ca030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca034: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x2ca034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2ca038: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CA038u;
    SET_GPR_U32(ctx, 31, 0x2CA040u);
    ctx->pc = 0x2CA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA038u;
    // 0x2ca03c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CA038u, 0x2CA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA040u;
label_2ca040:
    // 0x2ca040: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ca040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ca044: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2CA044u;
    {
        const bool branch_taken_0x2ca044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ca044) {
            ctx->pc = 0x2CA048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA044u;
            // 0x2ca048: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA074u;
            goto label_2ca074;
        }
    }
    ctx->pc = 0x2CA04Cu;
    // 0x2ca04c: 0x8e824350  lw          $v0, 0x4350($s4)
    ctx->pc = 0x2ca04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17232)));
    // 0x2ca050: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2ca050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2ca054: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CA054u;
    {
        const bool branch_taken_0x2ca054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ca054) {
            ctx->pc = 0x2CA058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA054u;
            // 0x2ca058: 0x26100064  addiu       $s0, $s0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA074u;
            goto label_2ca074;
        }
    }
    ctx->pc = 0x2CA05Cu;
    // 0x2ca05c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ca05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ca060: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2ca060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca064: 0x8e260068  lw          $a2, 0x68($s1)
    ctx->pc = 0x2ca064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x2ca068: 0xc18fd88  jal         func_63F620
    ctx->pc = 0x2CA068u;
    SET_GPR_U32(ctx, 31, 0x2CA070u);
    ctx->pc = 0x2CA06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA068u;
    // 0x2ca06c: 0x8e274bfc  lw          $a3, 0x4BFC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F620u, 0x2CA068u, 0x2CA070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA070u;
label_2ca070:
    // 0x2ca070: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x2ca070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
label_2ca074:
    // 0x2ca074: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x2ca074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2ca078: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2CA078u;
    {
        const bool branch_taken_0x2ca078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA078u;
        // 0x2ca07c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca078) {
            ctx->pc = 0x2CA018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ca018;
        }
    }
    ctx->pc = 0x2CA080u;
    // 0x2ca080: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2CA080u;
    {
        const bool branch_taken_0x2ca080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA080u;
        // 0x2ca084: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca080) {
            ctx->pc = 0x2CA154u;
            goto label_2ca154;
        }
    }
    ctx->pc = 0x2CA088u;
label_2ca088:
    // 0x2ca088: 0xc0b4650  jal         func_2D1940
    ctx->pc = 0x2CA088u;
    SET_GPR_U32(ctx, 31, 0x2CA090u);
    ctx->pc = 0x2CA08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA088u;
    // 0x2ca08c: 0x265436d8  addiu       $s4, $s2, 0x36D8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 14040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1940u, 0x2CA088u, 0x2CA090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA090u;
label_2ca090:
    // 0x2ca090: 0x265318c4  addiu       $s3, $s2, 0x18C4
    ctx->pc = 0x2ca090u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 6340));
    // 0x2ca094: 0x26431d10  addiu       $v1, $s2, 0x1D10
    ctx->pc = 0x2ca094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 7440));
    // 0x2ca098: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ca098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2ca09c: 0x2606fffe  addiu       $a2, $s0, -0x2
    ctx->pc = 0x2ca09cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x2ca0a0: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x2ca0a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca0a4: 0x2cd50002  sltiu       $s5, $a2, 0x2
    ctx->pc = 0x2ca0a4u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ca0a8: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x2ca0a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x2ca0ac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2ca0acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca0b0: 0x241e0064  addiu       $fp, $zero, 0x64
    ctx->pc = 0x2ca0b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2ca0b4: 0x24177fff  addiu       $s7, $zero, 0x7FFF
    ctx->pc = 0x2ca0b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ca0b8: 0x13e2018  mult        $a0, $t1, $fp
    ctx->pc = 0x2ca0b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ca0bc: 0x0  nop
    ctx->pc = 0x2ca0bcu;
    // NOP
label_2ca0c0:
    // 0x2ca0c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2ca0c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca0c4: 0x25320001  addiu       $s2, $t1, 0x1
    ctx->pc = 0x2ca0c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2ca0c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2ca0c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca0cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2ca0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca0d0: 0x2c41821  addu        $v1, $s6, $a0
    ctx->pc = 0x2ca0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x2ca0d4: 0x2842821  addu        $a1, $s4, $a0
    ctx->pc = 0x2ca0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x2ca0d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2ca0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ca0dc: 0x2648021  addu        $s0, $s3, $a0
    ctx->pc = 0x2ca0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2ca0e0: 0x571026  xor         $v0, $v0, $s7
    ctx->pc = 0x2ca0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x2ca0e4: 0xa2800b  movn        $s0, $a1, $v0
    ctx->pc = 0x2ca0e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_2ca0e8:
    // 0x2ca0e8: 0x51090006  beql        $t0, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CA0E8u;
    {
        const bool branch_taken_0x2ca0e8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 9));
        if (branch_taken_0x2ca0e8) {
            ctx->pc = 0x2CA0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA0E8u;
            // 0x2ca0ec: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA104u;
            goto label_2ca104;
        }
    }
    ctx->pc = 0x2CA0F0u;
    // 0x2ca0f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ca0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ca0f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ca0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ca0f8: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CA0F8u;
    {
        const bool branch_taken_0x2ca0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ca0f8) {
            ctx->pc = 0x2CA0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA0F8u;
            // 0x2ca0fc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA100u;
            goto label_2ca100;
        }
    }
    ctx->pc = 0x2CA100u;
label_2ca100:
    // 0x2ca100: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2ca100u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_2ca104:
    // 0x2ca104: 0x24e70064  addiu       $a3, $a3, 0x64
    ctx->pc = 0x2ca104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 100));
    // 0x2ca108: 0x2d02000b  sltiu       $v0, $t0, 0xB
    ctx->pc = 0x2ca108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2ca10c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2CA10Cu;
    {
        const bool branch_taken_0x2ca10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA10Cu;
        // 0x2ca110: 0x24c60064  addiu       $a2, $a2, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca10c) {
            ctx->pc = 0x2CA0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ca0e8;
        }
    }
    ctx->pc = 0x2CA114u;
    // 0x2ca114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ca114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca118: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ca118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca11c: 0x2406004c  addiu       $a2, $zero, 0x4C
    ctx->pc = 0x2ca11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x2ca120: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CA120u;
    SET_GPR_U32(ctx, 31, 0x2CA128u);
    ctx->pc = 0x2CA124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA120u;
    // 0x2ca124: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CA120u, 0x2CA128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA128u;
label_2ca128:
    // 0x2ca128: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA128u;
    {
        const bool branch_taken_0x2ca128 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA128u;
        // 0x2ca12c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca128) {
            ctx->pc = 0x2CA140u;
            goto label_2ca140;
        }
    }
    ctx->pc = 0x2CA130u;
    // 0x2ca130: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ca130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca134: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x2ca134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2ca138: 0xc0b26fe  jal         func_2C9BF8
    ctx->pc = 0x2CA138u;
    SET_GPR_U32(ctx, 31, 0x2CA140u);
    ctx->pc = 0x2CA13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA138u;
    // 0x2ca13c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF8u, 0x2CA138u, 0x2CA140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA140u;
label_2ca140:
    // 0x2ca140: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2ca140u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca144: 0x2d22000b  sltiu       $v0, $t1, 0xB
    ctx->pc = 0x2ca144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2ca148: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2CA148u;
    {
        const bool branch_taken_0x2ca148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA148u;
        // 0x2ca14c: 0x13e2018  mult        $a0, $t1, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca148) {
            ctx->pc = 0x2CA0C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ca0c0;
        }
    }
    ctx->pc = 0x2CA150u;
label_2ca150:
    // 0x2ca150: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2ca150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2ca154:
    // 0x2ca154: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2ca154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2ca158: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2ca158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ca15c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2ca15cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ca160: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2ca160u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ca164: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2ca164u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ca168: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2ca168u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ca16c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2ca16cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ca170: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2ca170u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ca174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ca174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ca178: 0x3e00008  jr          $ra
    ctx->pc = 0x2CA178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CA17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA178u;
        // 0x2ca17c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA180u;
}
