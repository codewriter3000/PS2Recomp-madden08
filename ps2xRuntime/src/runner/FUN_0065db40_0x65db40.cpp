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

// Function: FUN_0065db40
// Address: 0x65db40 - 0x65df08
void FUN_0065db40_0x65db40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065db40_0x65db40");
#endif

    switch (ctx->pc) {
        case 0x65db9cu: goto label_65db9c;
        case 0x65dbb4u: goto label_65dbb4;
        case 0x65dbc0u: goto label_65dbc0;
        case 0x65dbd8u: goto label_65dbd8;
        case 0x65dc60u: goto label_65dc60;
        case 0x65dca0u: goto label_65dca0;
        case 0x65dce0u: goto label_65dce0;
        case 0x65dd0cu: goto label_65dd0c;
        case 0x65dd38u: goto label_65dd38;
        case 0x65dd78u: goto label_65dd78;
        case 0x65dd9cu: goto label_65dd9c;
        case 0x65ddc4u: goto label_65ddc4;
        case 0x65dde4u: goto label_65dde4;
        case 0x65de18u: goto label_65de18;
        case 0x65de44u: goto label_65de44;
        case 0x65de74u: goto label_65de74;
        case 0x65de9cu: goto label_65de9c;
        case 0x65deb8u: goto label_65deb8;
        case 0x65dec0u: goto label_65dec0;
        case 0x65ded4u: goto label_65ded4;
        default: break;
    }

    ctx->pc = 0x65db40u;

    // 0x65db40: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x65db40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x65db44: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x65db44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x65db48: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x65db48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x65db4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65db4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db50: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x65db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x65db54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65db54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db58: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x65db58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db5c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65db5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65db60: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x65db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x65db64: 0x24a5b330  addiu       $a1, $a1, -0x4CD0
    ctx->pc = 0x65db64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947632));
    // 0x65db68: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x65db68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x65db6c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x65db6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x65db70: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x65db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x65db74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65db74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db78: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x65db78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x65db7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65db7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db80: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x65db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x65db84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x65db84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db88: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x65db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x65db8c: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x65db8cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x65db90: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65db90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x65db94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DB94u;
    SET_GPR_U32(ctx, 31, 0x65DB9Cu);
    ctx->pc = 0x65DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB94u;
    // 0x65db98: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DB94u, 0x65DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB9Cu;
label_65db9c:
    // 0x65db9c: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x65db9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x65dba0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dba4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dba8: 0x24a5c478  addiu       $a1, $a1, -0x3B88
    ctx->pc = 0x65dba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952056));
    // 0x65dbac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DBACu;
    SET_GPR_U32(ctx, 31, 0x65DBB4u);
    ctx->pc = 0x65DBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DBACu;
    // 0x65dbb0: 0x27a60064  addiu       $a2, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DBACu, 0x65DBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DBB4u;
label_65dbb4:
    // 0x65dbb4: 0x27b40068  addiu       $s4, $sp, 0x68
    ctx->pc = 0x65dbb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x65dbb8: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dbb8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dbbc: 0x0  nop
    ctx->pc = 0x65dbbcu;
    // NOP
label_65dbc0:
    // 0x65dbc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dbc4: 0x26e5c4a0  addiu       $a1, $s7, -0x3B60
    ctx->pc = 0x65dbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952096));
    // 0x65dbc8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x65dbc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dbcc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x65dbccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dbd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DBD0u;
    SET_GPR_U32(ctx, 31, 0x65DBD8u);
    ctx->pc = 0x65DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DBD0u;
    // 0x65dbd4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DBD0u, 0x65DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DBD8u;
label_65dbd8:
    // 0x65dbd8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x65dbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65dbdc: 0x10760003  beq         $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x65DBDCu;
    {
        const bool branch_taken_0x65dbdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x65DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DBDCu;
        // 0x65dbe0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dbdc) {
            ctx->pc = 0x65DBECu;
            goto label_65dbec;
        }
    }
    ctx->pc = 0x65DBE4u;
    // 0x65dbe4: 0x56150007  bnel        $s0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x65DBE4u;
    {
        const bool branch_taken_0x65dbe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x65dbe4) {
            ctx->pc = 0x65DBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65DBE4u;
            // 0x65dbe8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65DC04u;
            goto label_65dc04;
        }
    }
    ctx->pc = 0x65DBECu;
label_65dbec:
    // 0x65dbec: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x65dbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dbf0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x65dbf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65dbf4: 0x144000b8  bnez        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x65DBF4u;
    {
        const bool branch_taken_0x65dbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DBF4u;
        // 0x65dbf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dbf4) {
            ctx->pc = 0x65DED8u;
            goto label_65ded8;
        }
    }
    ctx->pc = 0x65DBFCu;
    // 0x65dbfc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x65dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x65dc00: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x65dc00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_65dc04:
    // 0x65dc04: 0x1260ffee  beqz        $s3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x65DC04u;
    {
        const bool branch_taken_0x65dc04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DC04u;
        // 0x65dc08: 0x8fa90064  lw          $t1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dc04) {
            ctx->pc = 0x65DBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65dbc0;
        }
    }
    ctx->pc = 0x65DC0Cu;
    // 0x65dc0c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x65dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65dc10: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x65dc10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x65dc14: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x65DC14u;
    {
        const bool branch_taken_0x65dc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DC14u;
        // 0x65dc18: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dc14) {
            ctx->pc = 0x65DEA4u;
            goto label_65dea4;
        }
    }
    ctx->pc = 0x65DC1Cu;
    // 0x65dc1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x65dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65dc20: 0x2442c990  addiu       $v0, $v0, -0x3670
    ctx->pc = 0x65dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953360));
    // 0x65dc24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65dc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65dc28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65dc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65dc2c: 0x800008  jr          $a0
    ctx->pc = 0x65DC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65DC34u: goto label_65dc34;
            case 0x65DC7Cu: goto label_65dc7c;
            case 0x65DCBCu: goto label_65dcbc;
            case 0x65DCFCu: goto label_65dcfc;
            case 0x65DD14u: goto label_65dd14;
            case 0x65DD54u: goto label_65dd54;
            case 0x65DDA4u: goto label_65dda4;
            case 0x65DDECu: goto label_65ddec;
            case 0x65DE4Cu: goto label_65de4c;
            case 0x65DEA4u: goto label_65dea4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DC2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65DC34u;
label_65dc34:
    // 0x65dc34: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x65dc34u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dc38: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dc38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dc3c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dc40: 0x24a5c4f8  addiu       $a1, $a1, -0x3B08
    ctx->pc = 0x65dc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952184));
    // 0x65dc44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dc48: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dc48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dc4c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dc4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dc50: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x65dc50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x65dc54: 0x27aa007c  addiu       $t2, $sp, 0x7C
    ctx->pc = 0x65dc54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x65dc58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DC58u;
    SET_GPR_U32(ctx, 31, 0x65DC60u);
    ctx->pc = 0x65DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DC58u;
    // 0x65dc5c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DC58u, 0x65DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DC60u;
label_65dc60:
    // 0x65dc60: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dc60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dc64: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dc64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dc68: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dc68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dc6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dc70: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dc70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dc74: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x65DC74u;
    {
        const bool branch_taken_0x65dc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DC74u;
        // 0x65dc78: 0x24c6c588  addiu       $a2, $a2, -0x3A78 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dc74) {
            ctx->pc = 0x65DE30u;
            goto label_65de30;
        }
    }
    ctx->pc = 0x65DC7Cu;
label_65dc7c:
    // 0x65dc7c: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dc7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dc80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dc80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dc84: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dc88: 0x24a5c5a8  addiu       $a1, $a1, -0x3A58
    ctx->pc = 0x65dc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952360));
    // 0x65dc8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dc90: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dc90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dc94: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dc94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dc98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DC98u;
    SET_GPR_U32(ctx, 31, 0x65DCA0u);
    ctx->pc = 0x65DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DC98u;
    // 0x65dc9c: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DC98u, 0x65DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DCA0u;
label_65dca0:
    // 0x65dca0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dca0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dca4: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dca4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dca8: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dca8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dcac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dcacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dcb0: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dcb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dcb4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x65DCB4u;
    {
        const bool branch_taken_0x65dcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DCB4u;
        // 0x65dcb8: 0x24c6c610  addiu       $a2, $a2, -0x39F0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dcb4) {
            ctx->pc = 0x65DD90u;
            goto label_65dd90;
        }
    }
    ctx->pc = 0x65DCBCu;
label_65dcbc:
    // 0x65dcbc: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dcbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dcc0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dcc4: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dcc8: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x65dcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
    // 0x65dccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dcd0: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dcd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dcd4: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dcd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dcd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DCD8u;
    SET_GPR_U32(ctx, 31, 0x65DCE0u);
    ctx->pc = 0x65DCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DCD8u;
    // 0x65dcdc: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DCD8u, 0x65DCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DCE0u;
label_65dce0:
    // 0x65dce0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dce0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dce4: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dce4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dce8: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dce8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dcec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dcf0: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dcf0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dcf4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x65DCF4u;
    {
        const bool branch_taken_0x65dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DCF4u;
        // 0x65dcf8: 0x24c6c698  addiu       $a2, $a2, -0x3968 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dcf4) {
            ctx->pc = 0x65DD90u;
            goto label_65dd90;
        }
    }
    ctx->pc = 0x65DCFCu;
label_65dcfc:
    // 0x65dcfc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dd00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65dd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DD04u;
    SET_GPR_U32(ctx, 31, 0x65DD0Cu);
    ctx->pc = 0x65DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD04u;
    // 0x65dd08: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DD04u, 0x65DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD0Cu;
label_65dd0c:
    // 0x65dd0c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x65DD0Cu;
    {
        const bool branch_taken_0x65dd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dd0c) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DD14u;
label_65dd14:
    // 0x65dd14: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dd14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dd18: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dd18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dd1c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dd20: 0x24a5c6b0  addiu       $a1, $a1, -0x3950
    ctx->pc = 0x65dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952624));
    // 0x65dd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd28: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dd28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dd2c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dd2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dd30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DD30u;
    SET_GPR_U32(ctx, 31, 0x65DD38u);
    ctx->pc = 0x65DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD30u;
    // 0x65dd34: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DD30u, 0x65DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD38u;
label_65dd38:
    // 0x65dd38: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dd38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dd3c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dd40: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dd40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dd44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd48: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dd48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dd4c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x65DD4Cu;
    {
        const bool branch_taken_0x65dd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DD4Cu;
        // 0x65dd50: 0x24c6c718  addiu       $a2, $a2, -0x38E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65dd4c) {
            ctx->pc = 0x65DD90u;
            goto label_65dd90;
        }
    }
    ctx->pc = 0x65DD54u;
label_65dd54:
    // 0x65dd54: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x65dd54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dd58: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dd58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65dd5c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65dd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65dd60: 0x24a5c738  addiu       $a1, $a1, -0x38C8
    ctx->pc = 0x65dd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952760));
    // 0x65dd64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65dd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd68: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65dd68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65dd6c: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65dd6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65dd70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DD70u;
    SET_GPR_U32(ctx, 31, 0x65DD78u);
    ctx->pc = 0x65DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD70u;
    // 0x65dd74: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DD70u, 0x65DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD78u;
label_65dd78:
    // 0x65dd78: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65dd78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65dd7c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65dd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65dd80: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65dd80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65dd84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65dd84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dd88: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65dd88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65dd8c: 0x24c6c7a0  addiu       $a2, $a2, -0x3860
    ctx->pc = 0x65dd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952864));
label_65dd90:
    // 0x65dd90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dd94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DD94u;
    SET_GPR_U32(ctx, 31, 0x65DD9Cu);
    ctx->pc = 0x65DD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DD94u;
    // 0x65dd98: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DD94u, 0x65DD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DD9Cu;
label_65dd9c:
    // 0x65dd9c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x65DD9Cu;
    {
        const bool branch_taken_0x65dd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dd9c) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DDA4u;
label_65dda4:
    // 0x65dda4: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x65dda4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65dda8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65dda8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ddac: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65ddacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65ddb0: 0x24a5c7c0  addiu       $a1, $a1, -0x3840
    ctx->pc = 0x65ddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952896));
    // 0x65ddb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ddb8: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65ddb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65ddbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DDBCu;
    SET_GPR_U32(ctx, 31, 0x65DDC4u);
    ctx->pc = 0x65DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DDBCu;
    // 0x65ddc0: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DDBCu, 0x65DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DDC4u;
label_65ddc4:
    // 0x65ddc4: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65ddc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65ddc8: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65ddc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65ddcc: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65ddccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65ddd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65ddd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ddd4: 0x24c6c818  addiu       $a2, $a2, -0x37E8
    ctx->pc = 0x65ddd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952984));
    // 0x65ddd8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dddc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DDDCu;
    SET_GPR_U32(ctx, 31, 0x65DDE4u);
    ctx->pc = 0x65DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DDDCu;
    // 0x65dde0: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DDDCu, 0x65DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DDE4u;
label_65dde4:
    // 0x65dde4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x65DDE4u;
    {
        const bool branch_taken_0x65dde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dde4) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DDECu;
label_65ddec:
    // 0x65ddec: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x65ddecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65ddf0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65ddf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65ddf4: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65ddf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65ddf8: 0x24a5c828  addiu       $a1, $a1, -0x37D8
    ctx->pc = 0x65ddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953000));
    // 0x65ddfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65ddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de00: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65de00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65de04: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65de04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65de08: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x65de08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x65de0c: 0x27aa007c  addiu       $t2, $sp, 0x7C
    ctx->pc = 0x65de0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x65de10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DE10u;
    SET_GPR_U32(ctx, 31, 0x65DE18u);
    ctx->pc = 0x65DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE10u;
    // 0x65de14: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DE10u, 0x65DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE18u;
label_65de18:
    // 0x65de18: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65de18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65de1c: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65de1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65de20: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65de20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65de24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65de24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de28: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65de28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65de2c: 0x24c6c8b8  addiu       $a2, $a2, -0x3748
    ctx->pc = 0x65de2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953144));
label_65de30:
    // 0x65de30: 0x8faa0078  lw          $t2, 0x78($sp)
    ctx->pc = 0x65de30u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x65de34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65de34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65de38: 0x8fab007c  lw          $t3, 0x7C($sp)
    ctx->pc = 0x65de38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x65de3c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DE3Cu;
    SET_GPR_U32(ctx, 31, 0x65DE44u);
    ctx->pc = 0x65DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE3Cu;
    // 0x65de40: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DE3Cu, 0x65DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE44u;
label_65de44:
    // 0x65de44: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x65DE44u;
    {
        const bool branch_taken_0x65de44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65de44) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DE4Cu;
label_65de4c:
    // 0x65de4c: 0x8faa0064  lw          $t2, 0x64($sp)
    ctx->pc = 0x65de4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65de50: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65de50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65de54: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x65de54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65de58: 0x24a5c8e0  addiu       $a1, $a1, -0x3720
    ctx->pc = 0x65de58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953184));
    // 0x65de5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65de5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de60: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x65de60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x65de64: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x65de64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x65de68: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x65de68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x65de6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65DE6Cu;
    SET_GPR_U32(ctx, 31, 0x65DE74u);
    ctx->pc = 0x65DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE6Cu;
    // 0x65de70: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65DE6Cu, 0x65DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE74u;
label_65de74:
    // 0x65de74: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65de74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x65de78: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x65de78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65de7c: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x65de7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65de80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65de80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65de84: 0x8fa90074  lw          $t1, 0x74($sp)
    ctx->pc = 0x65de84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x65de88: 0x24c6c958  addiu       $a2, $a2, -0x36A8
    ctx->pc = 0x65de88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953304));
    // 0x65de8c: 0x8faa0078  lw          $t2, 0x78($sp)
    ctx->pc = 0x65de8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x65de90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65de90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65de94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DE94u;
    SET_GPR_U32(ctx, 31, 0x65DE9Cu);
    ctx->pc = 0x65DE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DE94u;
    // 0x65de98: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DE94u, 0x65DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DE9Cu;
label_65de9c:
    // 0x65de9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65DE9Cu;
    {
        const bool branch_taken_0x65de9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65de9c) {
            ctx->pc = 0x65DEB8u;
            goto label_65deb8;
        }
    }
    ctx->pc = 0x65DEA4u;
label_65dea4:
    // 0x65dea4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65dea8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65dea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65deac: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x65deacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x65deb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DEB0u;
    SET_GPR_U32(ctx, 31, 0x65DEB8u);
    ctx->pc = 0x65DEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DEB0u;
    // 0x65deb4: 0x24100017  addiu       $s0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DEB0u, 0x65DEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DEB8u;
label_65deb8:
    // 0x65deb8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DEB8u;
    SET_GPR_U32(ctx, 31, 0x65DEC0u);
    ctx->pc = 0x65DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DEB8u;
    // 0x65debc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DEB8u, 0x65DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DEC0u;
label_65dec0:
    // 0x65dec0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65dec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65dec4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x65dec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dec8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65dec8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65decc: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DECCu;
    SET_GPR_U32(ctx, 31, 0x65DED4u);
    ctx->pc = 0x65DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DECCu;
    // 0x65ded0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DECCu, 0x65DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DED4u;
label_65ded4:
    // 0x65ded4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65ded4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65ded8:
    // 0x65ded8: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x65ded8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x65dedc: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x65dedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x65dee0: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x65dee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65dee4: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x65dee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65dee8: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x65dee8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65deec: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x65deecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65def0: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x65def0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65def4: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x65def4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65def8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x65def8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65defc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65defcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65df00: 0x3e00008  jr          $ra
    ctx->pc = 0x65DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DF00u;
        // 0x65df04: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DF08u;
}
