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

// Function: FUN_00838508
// Address: 0x838508 - 0x838830
void FUN_00838508_0x838508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00838508_0x838508");
#endif

    switch (ctx->pc) {
        case 0x838568u: goto label_838568;
        case 0x8385b0u: goto label_8385b0;
        case 0x838610u: goto label_838610;
        case 0x838658u: goto label_838658;
        case 0x838690u: goto label_838690;
        case 0x8386acu: goto label_8386ac;
        case 0x8386c0u: goto label_8386c0;
        case 0x8386f0u: goto label_8386f0;
        case 0x83871cu: goto label_83871c;
        case 0x838738u: goto label_838738;
        case 0x83879cu: goto label_83879c;
        case 0x8387a4u: goto label_8387a4;
        case 0x8387b4u: goto label_8387b4;
        case 0x8387f8u: goto label_8387f8;
        case 0x838800u: goto label_838800;
        default: break;
    }

    ctx->pc = 0x838508u;

    // 0x838508: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x838508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x83850c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x83850cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x838510: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x838510u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x838514: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x838514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x838518: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x838518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x83851c: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x83851cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x838520: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x838520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x838524: 0x244283f8  addiu       $v0, $v0, -0x7C08
    ctx->pc = 0x838524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935544));
    // 0x838528: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x838528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x83852c: 0x25088188  addiu       $t0, $t0, -0x7E78
    ctx->pc = 0x83852cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294934920));
    // 0x838530: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x838530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x838534: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x838534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838538: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x838538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x83853c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x83853cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838540: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x838540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x838544: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x838544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838548: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x838548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x83854c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x83854cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838550: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x838550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x838554: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x838554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x838558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x838558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83855c: 0xac6201b8  sw          $v0, 0x1B8($v1)
    ctx->pc = 0x83855cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9503B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9503B0u, _value); } while (0);
    // 0x838560: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x838560u;
    SET_GPR_U32(ctx, 31, 0x838568u);
    ctx->pc = 0x838564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838560u;
    // 0x838564: 0xac6801b4  sw          $t0, 0x1B4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 436), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x838560u, 0x838568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838568u;
label_838568:
    // 0x838568: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x838568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x83856c: 0x26230050  addiu       $v1, $s1, 0x50
    ctx->pc = 0x83856cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x838570: 0x8c82b49c  lw          $v0, -0x4B64($a0)
    ctx->pc = 0x838570u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x97B49Cu));
    // 0x838574: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x838574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
    // 0x838578: 0x2c570001  sltiu       $s7, $v0, 0x1
    ctx->pc = 0x838578u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x83857c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x83857cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x838580: 0x8c82b49c  lw          $v0, -0x4B64($a0)
    ctx->pc = 0x838580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947996)));
    // 0x838584: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x838584u;
    {
        const bool branch_taken_0x838584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x838584) {
            ctx->pc = 0x838588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838584u;
            // 0x838588: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83858Cu;
            goto label_83858c;
        }
    }
    ctx->pc = 0x83858Cu;
label_83858c:
    // 0x83858c: 0xac83b49c  sw          $v1, -0x4B64($a0)
    ctx->pc = 0x83858cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947996), GPR_U32(ctx, 3));
    // 0x838590: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x838590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838594: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x838594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x838598: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x838598u;
    {
        const bool branch_taken_0x838598 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x83859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838598u;
        // 0x83859c: 0x2114023  subu        $t0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838598) {
            ctx->pc = 0x8385E8u;
            goto label_8385e8;
        }
    }
    ctx->pc = 0x8385A0u;
    // 0x8385a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8385a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x8385a4: 0x3c070c00  lui         $a3, 0xC00
    ctx->pc = 0x8385a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3072 << 16));
    // 0x8385a8: 0x24464288  addiu       $a2, $v0, 0x4288
    ctx->pc = 0x8385a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 17032));
    // 0x8385ac: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x8385acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_8385b0:
    // 0x8385b0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8385b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8385b4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8385b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x8385b8: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x8385b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x8385bc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x8385bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8385c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8385c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8385c4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x8385c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x8385c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8385c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8385cc: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x8385ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x8385d0: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x8385d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x8385d4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x8385d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x8385d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8385d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8385dc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x8385dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8385e0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x8385E0u;
    {
        const bool branch_taken_0x8385e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8385E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8385E0u;
        // 0x8385e4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8385e0) {
            ctx->pc = 0x8385B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8385b0;
        }
    }
    ctx->pc = 0x8385E8u;
label_8385e8:
    // 0x8385e8: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x8385e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x8385ec: 0x2281021  addu        $v0, $s1, $t0
    ctx->pc = 0x8385ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x8385f0: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x8385f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x8385f4: 0x44a023  subu        $s4, $v0, $a0
    ctx->pc = 0x8385f4u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x8385f8: 0x2833021  addu        $a2, $s4, $v1
    ctx->pc = 0x8385f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x8385fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x8385fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x838600: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x838600u;
    {
        const bool branch_taken_0x838600 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x838604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838600u;
        // 0x838604: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838600) {
            ctx->pc = 0x838638u;
            goto label_838638;
        }
    }
    ctx->pc = 0x838608u;
    // 0x838608: 0x24c50004  addiu       $a1, $a2, 0x4
    ctx->pc = 0x838608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x83860c: 0x0  nop
    ctx->pc = 0x83860cu;
    // NOP
label_838610:
    // 0x838610: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x838610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x838614: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x838614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x838618: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x838618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83861c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x83861cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x838620: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x838620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x838624: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x838624u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x838628: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x838628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x83862c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x83862cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x838630: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x838630u;
    {
        const bool branch_taken_0x838630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x838634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838630u;
        // 0x838634: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838630) {
            ctx->pc = 0x838610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838610;
        }
    }
    ctx->pc = 0x838638u;
label_838638:
    // 0x838638: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x838638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x83863c: 0x2839821  addu        $s3, $s4, $v1
    ctx->pc = 0x83863cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x838640: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x838640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x838644: 0x18400023  blez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x838644u;
    {
        const bool branch_taken_0x838644 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x838648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838644u;
        // 0x838648: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838644) {
            ctx->pc = 0x8386D4u;
            goto label_8386d4;
        }
    }
    ctx->pc = 0x83864Cu;
    // 0x83864c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x83864cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x838650: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x838650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x838654: 0x0  nop
    ctx->pc = 0x838654u;
    // NOP
label_838658:
    // 0x838658: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x838658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83865c: 0x92060008  lbu         $a2, 0x8($s0)
    ctx->pc = 0x83865cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x838660: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x838660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x838664: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x838664u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x838668: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x838668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x83866c: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x83866cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x838670: 0xa7a40004  sh          $a0, 0x4($sp)
    ctx->pc = 0x838670u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x838674: 0xa7a30006  sh          $v1, 0x6($sp)
    ctx->pc = 0x838674u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x838678: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x838678u;
    {
        const bool branch_taken_0x838678 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x83867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838678u;
        // 0x83867c: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838678) {
            ctx->pc = 0x838698u;
            goto label_838698;
        }
    }
    ctx->pc = 0x838680u;
    // 0x838680: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x838680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x838684: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x838684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838688: 0xc1e255e  jal         func_789578
    ctx->pc = 0x838688u;
    SET_GPR_U32(ctx, 31, 0x838690u);
    ctx->pc = 0x83868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838688u;
    // 0x83868c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789578u, 0x838688u, 0x838690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838690u;
label_838690:
    // 0x838690: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x838690u;
    {
        const bool branch_taken_0x838690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x838694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838690u;
        // 0x838694: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838690) {
            ctx->pc = 0x8386C4u;
            goto label_8386c4;
        }
    }
    ctx->pc = 0x838698u;
label_838698:
    // 0x838698: 0x14d60006  bne         $a2, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x838698u;
    {
        const bool branch_taken_0x838698 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 22));
        ctx->pc = 0x83869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838698u;
        // 0x83869c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838698) {
            ctx->pc = 0x8386B4u;
            goto label_8386b4;
        }
    }
    ctx->pc = 0x8386A0u;
    // 0x8386a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8386a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8386a4: 0xc1e24f4  jal         func_7893D0
    ctx->pc = 0x8386A4u;
    SET_GPR_U32(ctx, 31, 0x8386ACu);
    ctx->pc = 0x8386A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8386A4u;
    // 0x8386a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7893D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7893D0u, 0x8386A4u, 0x8386ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8386ACu;
label_8386ac:
    // 0x8386ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8386ACu;
    {
        const bool branch_taken_0x8386ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8386B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8386ACu;
        // 0x8386b0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8386ac) {
            ctx->pc = 0x8386C4u;
            goto label_8386c4;
        }
    }
    ctx->pc = 0x8386B4u;
label_8386b4:
    // 0x8386b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8386b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8386b8: 0xc1e248a  jal         func_789228
    ctx->pc = 0x8386B8u;
    SET_GPR_U32(ctx, 31, 0x8386C0u);
    ctx->pc = 0x8386BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8386B8u;
    // 0x8386bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789228u, 0x8386B8u, 0x8386C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8386C0u;
label_8386c0:
    // 0x8386c0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8386c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_8386c4:
    // 0x8386c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8386c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x8386c8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x8386c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8386cc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x8386CCu;
    {
        const bool branch_taken_0x8386cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8386D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8386CCu;
        // 0x8386d0: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8386cc) {
            ctx->pc = 0x838658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838658;
        }
    }
    ctx->pc = 0x8386D4u;
label_8386d4:
    // 0x8386d4: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x8386d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x8386d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8386d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8386dc: 0x9622000a  lhu         $v0, 0xA($s1)
    ctx->pc = 0x8386dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x8386e0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x8386E0u;
    {
        const bool branch_taken_0x8386e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8386E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8386E0u;
        // 0x8386e4: 0x2238021  addu        $s0, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8386e0) {
            ctx->pc = 0x838780u;
            goto label_838780;
        }
    }
    ctx->pc = 0x8386E8u;
    // 0x8386e8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x8386e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x8386ec: 0x24537f98  addiu       $s3, $v0, 0x7F98
    ctx->pc = 0x8386ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32664));
label_8386f0:
    // 0x8386f0: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x8386f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x8386f4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x8386f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x8386f8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x8386f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x8386fc: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x8386fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x838700: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x838700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x838704: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x838704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
    // 0x838708: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x838708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83870c: 0xae100018  sw          $s0, 0x18($s0)
    ctx->pc = 0x83870cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 16));
    // 0x838710: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x838710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x838714: 0xc1e27f0  jal         func_789FC0
    ctx->pc = 0x838714u;
    SET_GPR_U32(ctx, 31, 0x83871Cu);
    ctx->pc = 0x838718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838714u;
    // 0x838718: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789FC0u, 0x838714u, 0x83871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83871Cu;
label_83871c:
    // 0x83871c: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x83871cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x838720: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x838720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x838724: 0x2607003c  addiu       $a3, $s0, 0x3C
    ctx->pc = 0x838724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x838728: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x838728u;
    {
        const bool branch_taken_0x838728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838728u;
        // 0x83872c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838728) {
            ctx->pc = 0x83875Cu;
            goto label_83875c;
        }
    }
    ctx->pc = 0x838730u;
    // 0x838730: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x838730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838734: 0x0  nop
    ctx->pc = 0x838734u;
    // NOP
label_838738:
    // 0x838738: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x838738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83873c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x83873cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x838740: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x838740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x838744: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x838744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x838748: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x838748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x83874c: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x83874cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x838750: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x838750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x838754: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x838754u;
    {
        const bool branch_taken_0x838754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x838758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838754u;
        // 0x838758: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838754) {
            ctx->pc = 0x838738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838738;
        }
    }
    ctx->pc = 0x83875Cu;
label_83875c:
    // 0x83875c: 0x92020027  lbu         $v0, 0x27($s0)
    ctx->pc = 0x83875cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x838760: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x838760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838764: 0x92030024  lbu         $v1, 0x24($s0)
    ctx->pc = 0x838764u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x838768: 0x9624000a  lhu         $a0, 0xA($s1)
    ctx->pc = 0x838768u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x83876c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83876cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x838770: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x838770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x838774: 0x244202a  slt         $a0, $s2, $a0
    ctx->pc = 0x838774u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x838778: 0x1480ffdd  bnez        $a0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x838778u;
    {
        const bool branch_taken_0x838778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x83877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838778u;
        // 0x83877c: 0xe38021  addu        $s0, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838778) {
            ctx->pc = 0x8386F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8386f0;
        }
    }
    ctx->pc = 0x838780u;
label_838780:
    // 0x838780: 0x52a0000d  beql        $s5, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x838780u;
    {
        const bool branch_taken_0x838780 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x838780) {
            ctx->pc = 0x838784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838780u;
            // 0x838784: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8387B8u;
            goto label_8387b8;
        }
    }
    ctx->pc = 0x838788u;
    // 0x838788: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x838788u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83878c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x83878Cu;
    {
        const bool branch_taken_0x83878c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83878c) {
            ctx->pc = 0x838790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83878Cu;
            // 0x838790: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8387B8u;
            goto label_8387b8;
        }
    }
    ctx->pc = 0x838794u;
    // 0x838794: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x838794u;
    SET_GPR_U32(ctx, 31, 0x83879Cu);
    ctx->pc = 0x838798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838794u;
    // 0x838798: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x838794u, 0x83879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83879Cu;
label_83879c:
    // 0x83879c: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x83879Cu;
    SET_GPR_U32(ctx, 31, 0x8387A4u);
    ctx->pc = 0x8387A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83879Cu;
    // 0x8387a0: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x83879Cu, 0x8387A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8387A4u;
label_8387a4:
    // 0x8387a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x8387a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8387a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8387a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8387ac: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x8387ACu;
    SET_GPR_U32(ctx, 31, 0x8387B4u);
    ctx->pc = 0x8387B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8387ACu;
    // 0x8387b0: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x8387ACu, 0x8387B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8387B4u;
label_8387b4:
    // 0x8387b4: 0xae3e004c  sw          $fp, 0x4C($s1)
    ctx->pc = 0x8387b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 30));
label_8387b8:
    // 0x8387b8: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x8387B8u;
    {
        const bool branch_taken_0x8387b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x8387BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8387B8u;
        // 0x8387bc: 0x3c060094  lui         $a2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8387b8) {
            ctx->pc = 0x8387F0u;
            goto label_8387f0;
        }
    }
    ctx->pc = 0x8387C0u;
    // 0x8387c0: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x8387c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x8387c4: 0x8cc45468  lw          $a0, 0x5468($a2)
    ctx->pc = 0x8387c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 21608)));
    // 0x8387c8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x8387c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x8387cc: 0x2463b498  addiu       $v1, $v1, -0x4B68
    ctx->pc = 0x8387ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
    // 0x8387d0: 0x24429940  addiu       $v0, $v0, -0x66C0
    ctx->pc = 0x8387d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940992));
    // 0x8387d4: 0x24650014  addiu       $a1, $v1, 0x14
    ctx->pc = 0x8387d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x8387d8: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x8387d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x97B4ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97B4ACu, _value); } while (0);
    // 0x8387dc: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x8387dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x97B4B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97B4B4u, _value); } while (0);
    // 0x8387e0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8387E0u;
    {
        const bool branch_taken_0x8387e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8387E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8387E0u;
        // 0x8387e4: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8387e0) {
            ctx->pc = 0x8387ECu;
            goto label_8387ec;
        }
    }
    ctx->pc = 0x8387E8u;
    // 0x8387e8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x8387e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_8387ec:
    // 0x8387ec: 0xacc55468  sw          $a1, 0x5468($a2)
    ctx->pc = 0x8387ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 21608), GPR_U32(ctx, 5));
label_8387f0:
    // 0x8387f0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x8387F0u;
    SET_GPR_U32(ctx, 31, 0x8387F8u);
    ctx->pc = 0x8387F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8387F0u;
    // 0x8387f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x8387F0u, 0x8387F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8387F8u;
label_8387f8:
    // 0x8387f8: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x8387F8u;
    SET_GPR_U32(ctx, 31, 0x838800u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8387F8u, 0x838800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838800u;
label_838800:
    // 0x838800: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x838800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x838804: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x838804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x838808: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x838808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83880c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x83880cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x838810: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x838810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x838814: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x838814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x838818: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x838818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83881c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x83881cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x838820: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x838820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x838824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x838824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x838828: 0x3e00008  jr          $ra
    ctx->pc = 0x838828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838828u;
        // 0x83882c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838830u;
}
