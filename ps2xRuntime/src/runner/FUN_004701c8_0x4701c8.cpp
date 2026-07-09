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

// Function: FUN_004701c8
// Address: 0x4701c8 - 0x470308
void FUN_004701c8_0x4701c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004701c8_0x4701c8");
#endif

    switch (ctx->pc) {
        case 0x470200u: goto label_470200;
        case 0x470220u: goto label_470220;
        case 0x47025cu: goto label_47025c;
        case 0x470264u: goto label_470264;
        case 0x470270u: goto label_470270;
        default: break;
    }

    ctx->pc = 0x4701c8u;

    // 0x4701c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4701c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4701cc: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x4701ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4701d0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x4701d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x4701d4: 0x240e0020  addiu       $t6, $zero, 0x20
    ctx->pc = 0x4701d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4701d8: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x4701d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x4701dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4701dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4701e0: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x4701e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x4701e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4701e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4701e8: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x4701e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x4701ec: 0x240d005c  addiu       $t5, $zero, 0x5C
    ctx->pc = 0x4701ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x4701f0: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x4701f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x4701f4: 0x240c006e  addiu       $t4, $zero, 0x6E
    ctx->pc = 0x4701f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x4701f8: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x4701f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x4701fc: 0x0  nop
    ctx->pc = 0x4701fcu;
    // NOP
label_470200:
    // 0x470200: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x470200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x470204: 0x24aa0001  addiu       $t2, $a1, 0x1
    ctx->pc = 0x470204u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x470208: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x470208u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x47020c: 0x146e000c  bne         $v1, $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x47020Cu;
    {
        const bool branch_taken_0x47020c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 14));
        ctx->pc = 0x470210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47020Cu;
        // 0x470210: 0x54880  sll         $t1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47020c) {
            ctx->pc = 0x470240u;
            goto label_470240;
        }
    }
    ctx->pc = 0x470214u;
    // 0x470214: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x470214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x470218: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x470218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x47021c: 0x0  nop
    ctx->pc = 0x47021cu;
    // NOP
label_470220:
    // 0x470220: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x470220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x470224: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x470224u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x470228: 0x0  nop
    ctx->pc = 0x470228u;
    // NOP
    // 0x47022c: 0x0  nop
    ctx->pc = 0x47022cu;
    // NOP
    // 0x470230: 0x0  nop
    ctx->pc = 0x470230u;
    // NOP
    // 0x470234: 0x5064fffa  beql        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x470234u;
    {
        const bool branch_taken_0x470234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x470234) {
            ctx->pc = 0x470238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x470234u;
            // 0x470238: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x470220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470220;
        }
    }
    ctx->pc = 0x47023Cu;
    // 0x47023c: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x47023cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
label_470240:
    // 0x470240: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x470240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470244: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x470244u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x470248: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x470248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47024c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x47024Cu;
    {
        const bool branch_taken_0x47024c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x470250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47024Cu;
        // 0x470250: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47024c) {
            ctx->pc = 0x470270u;
            goto label_470270;
        }
    }
    ctx->pc = 0x470254u;
    // 0x470254: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x470254u;
    {
        const bool branch_taken_0x470254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x470258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470254u;
        // 0x470258: 0x3a91021  addu        $v0, $sp, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470254) {
            ctx->pc = 0x4702E8u;
            goto label_4702e8;
        }
    }
    ctx->pc = 0x47025Cu;
label_47025c:
    // 0x47025c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x47025Cu;
    {
        const bool branch_taken_0x47025c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x470260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47025Cu;
        // 0x470260: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47025c) {
            ctx->pc = 0x4702E4u;
            goto label_4702e4;
        }
    }
    ctx->pc = 0x470264u;
label_470264:
    // 0x470264: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x470264u;
    {
        const bool branch_taken_0x470264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x470268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470264u;
        // 0x470268: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470264) {
            ctx->pc = 0x4702E4u;
            goto label_4702e4;
        }
    }
    ctx->pc = 0x47026Cu;
    // 0x47026c: 0x0  nop
    ctx->pc = 0x47026cu;
    // NOP
label_470270:
    // 0x470270: 0x3a91821  addu        $v1, $sp, $t1
    ctx->pc = 0x470270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 9)));
    // 0x470274: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x470274u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x470278: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x470278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47027c: 0x28e3002c  slti        $v1, $a3, 0x2C
    ctx->pc = 0x47027cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)44) ? 1 : 0);
    // 0x470280: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x470280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x470284: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x470284u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x470288: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x470288u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x47028c: 0x38820020  xori        $v0, $a0, 0x20
    ctx->pc = 0x47028cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)32);
    // 0x470290: 0x148d000b  bne         $a0, $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x470290u;
    {
        const bool branch_taken_0x470290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 13));
        ctx->pc = 0x470294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470290u;
        // 0x470294: 0xe2400a  movz        $t0, $a3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470290) {
            ctx->pc = 0x4702C0u;
            goto label_4702c0;
        }
    }
    ctx->pc = 0x470298u;
    // 0x470298: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x470298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x47029c: 0x1661821  addu        $v1, $t3, $a2
    ctx->pc = 0x47029cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x4702a0: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x4702a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4702a4: 0x504cffed  beql        $v0, $t4, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4702A4u;
    {
        const bool branch_taken_0x4702a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        if (branch_taken_0x4702a4) {
            ctx->pc = 0x4702A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4702A4u;
            // 0x4702a8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47025Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47025c;
        }
    }
    ctx->pc = 0x4702ACu;
    // 0x4702ac: 0x50440008  beql        $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4702ACu;
    {
        const bool branch_taken_0x4702ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x4702ac) {
            ctx->pc = 0x4702B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4702ACu;
            // 0x4702b0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4702D0u;
            goto label_4702d0;
        }
    }
    ctx->pc = 0x4702B4u;
    // 0x4702b4: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x4702b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x4702b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4702B8u;
    {
        const bool branch_taken_0x4702b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4702BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4702B8u;
        // 0x4702bc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4702b8) {
            ctx->pc = 0x4702E4u;
            goto label_4702e4;
        }
    }
    ctx->pc = 0x4702C0u;
label_4702c0:
    // 0x4702c0: 0x1060ffe8  beqz        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x4702C0u;
    {
        const bool branch_taken_0x4702c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4702C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4702C0u;
        // 0x4702c4: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4702c0) {
            ctx->pc = 0x470264u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470264;
        }
    }
    ctx->pc = 0x4702C8u;
    // 0x4702c8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4702c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x4702cc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4702ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4702d0:
    // 0x4702d0: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x4702d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x4702d4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x4702d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4702d8: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x4702D8u;
    {
        const bool branch_taken_0x4702d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4702DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4702D8u;
        // 0x4702dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4702d8) {
            ctx->pc = 0x470270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470270;
        }
    }
    ctx->pc = 0x4702E0u;
    // 0x4702e0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x4702e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4702e4:
    // 0x4702e4: 0x3a91021  addu        $v0, $sp, $t1
    ctx->pc = 0x4702e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 9)));
label_4702e8:
    // 0x4702e8: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x4702e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4702ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4702ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4702f0: 0x28a40006  slti        $a0, $a1, 0x6
    ctx->pc = 0x4702f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4702f4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x4702f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x4702f8: 0x1480ffc1  bnez        $a0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x4702F8u;
    {
        const bool branch_taken_0x4702f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4702FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4702F8u;
        // 0x4702fc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4702f8) {
            ctx->pc = 0x470200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470200;
        }
    }
    ctx->pc = 0x470300u;
    // 0x470300: 0x3e00008  jr          $ra
    ctx->pc = 0x470300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470300u;
        // 0x470304: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470308u;
}
