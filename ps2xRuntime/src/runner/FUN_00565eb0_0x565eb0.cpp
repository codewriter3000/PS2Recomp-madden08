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

// Function: FUN_00565eb0
// Address: 0x565eb0 - 0x566140
void FUN_00565eb0_0x565eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565eb0_0x565eb0");
#endif

    switch (ctx->pc) {
        case 0x565fbcu: goto label_565fbc;
        case 0x565fdcu: goto label_565fdc;
        case 0x565ff4u: goto label_565ff4;
        case 0x566088u: goto label_566088;
        case 0x5660a8u: goto label_5660a8;
        default: break;
    }

    ctx->pc = 0x565eb0u;

    // 0x565eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x565eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x565eb4: 0x3c0f0056  lui         $t7, 0x56
    ctx->pc = 0x565eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)86 << 16));
    // 0x565eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x565eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x565ebc: 0x25ef5dd0  addiu       $t7, $t7, 0x5DD0
    ctx->pc = 0x565ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24016));
    // 0x565ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x565ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x565ec4: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x565ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x565ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x565ecc: 0x2602ce38  addiu       $v0, $s0, -0x31C8
    ctx->pc = 0x565eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954552));
    // 0x565ed0: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x565ed0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x565ed4: 0x8e31e060  lw          $s1, -0x1FA0($s1)
    ctx->pc = 0x565ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x90E060u));
    // 0x565ed8: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x565ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x565edc: 0xac4f0040  sw          $t7, 0x40($v0)
    ctx->pc = 0x565edcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x91CE78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE78u, _value); } while (0);
    // 0x565ee0: 0x24844a48  addiu       $a0, $a0, 0x4A48
    ctx->pc = 0x565ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19016));
    // 0x565ee4: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x565ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x565ee8: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x565ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x565eec: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x565eecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x565ef0: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x565ef0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x565ef4: 0x3c090056  lui         $t1, 0x56
    ctx->pc = 0x565ef4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)86 << 16));
    // 0x565ef8: 0x3c0a0056  lui         $t2, 0x56
    ctx->pc = 0x565ef8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)86 << 16));
    // 0x565efc: 0x3c0b0056  lui         $t3, 0x56
    ctx->pc = 0x565efcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)86 << 16));
    // 0x565f00: 0x3c0c0056  lui         $t4, 0x56
    ctx->pc = 0x565f00u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)86 << 16));
    // 0x565f04: 0x3c0d0056  lui         $t5, 0x56
    ctx->pc = 0x565f04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)86 << 16));
    // 0x565f08: 0x3c0e0056  lui         $t6, 0x56
    ctx->pc = 0x565f08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)86 << 16));
    // 0x565f0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x565f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x565f10: 0xae04ce38  sw          $a0, -0x31C8($s0)
    ctx->pc = 0x565f10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91CE38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE38u, _value); } while (0);
    // 0x565f14: 0xa383919a  sb          $v1, -0x6E66($gp)
    ctx->pc = 0x565f14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939034), (uint8_t)GPR_U32(ctx, 3));
    // 0x565f18: 0x24a54c48  addiu       $a1, $a1, 0x4C48
    ctx->pc = 0x565f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19528));
    // 0x565f1c: 0x24c64e58  addiu       $a2, $a2, 0x4E58
    ctx->pc = 0x565f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20056));
    // 0x565f20: 0x24e74fe8  addiu       $a3, $a3, 0x4FE8
    ctx->pc = 0x565f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20456));
    // 0x565f24: 0x250853d0  addiu       $t0, $t0, 0x53D0
    ctx->pc = 0x565f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 21456));
    // 0x565f28: 0x25295528  addiu       $t1, $t1, 0x5528
    ctx->pc = 0x565f28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 21800));
    // 0x565f2c: 0x254a5670  addiu       $t2, $t2, 0x5670
    ctx->pc = 0x565f2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 22128));
    // 0x565f30: 0x256b5780  addiu       $t3, $t3, 0x5780
    ctx->pc = 0x565f30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 22400));
    // 0x565f34: 0x258c5bb8  addiu       $t4, $t4, 0x5BB8
    ctx->pc = 0x565f34u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 23480));
    // 0x565f38: 0x25ad5890  addiu       $t5, $t5, 0x5890
    ctx->pc = 0x565f38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 22672));
    // 0x565f3c: 0x25ce5cc0  addiu       $t6, $t6, 0x5CC0
    ctx->pc = 0x565f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23744));
    // 0x565f40: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x565f40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x91CE3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE3Cu, _value); } while (0);
    // 0x565f44: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x565f44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x91CE40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE40u, _value); } while (0);
    // 0x565f48: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x565f48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x91CE44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE44u, _value); } while (0);
    // 0x565f4c: 0xac480010  sw          $t0, 0x10($v0)
    ctx->pc = 0x565f4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x91CE48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE48u, _value); } while (0);
    // 0x565f50: 0xac490014  sw          $t1, 0x14($v0)
    ctx->pc = 0x565f50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x91CE4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE4Cu, _value); } while (0);
    // 0x565f54: 0xac4a0018  sw          $t2, 0x18($v0)
    ctx->pc = 0x565f54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x91CE50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE50u, _value); } while (0);
    // 0x565f58: 0xac4b001c  sw          $t3, 0x1C($v0)
    ctx->pc = 0x565f58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x91CE54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE54u, _value); } while (0);
    // 0x565f5c: 0xac4c0024  sw          $t4, 0x24($v0)
    ctx->pc = 0x565f5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x91CE5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE5Cu, _value); } while (0);
    // 0x565f60: 0xac4d0028  sw          $t5, 0x28($v0)
    ctx->pc = 0x565f60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x91CE60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE60u, _value); } while (0);
    // 0x565f64: 0xac440034  sw          $a0, 0x34($v0)
    ctx->pc = 0x565f64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91CE6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE6Cu, _value); } while (0);
    // 0x565f68: 0xac4e0038  sw          $t6, 0x38($v0)
    ctx->pc = 0x565f68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x91CE70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE70u, _value); } while (0);
    // 0x565f6c: 0xa380918a  sb          $zero, -0x6E76($gp)
    ctx->pc = 0x565f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939018), (uint8_t)GPR_U32(ctx, 0));
    // 0x565f70: 0xa3809190  sb          $zero, -0x6E70($gp)
    ctx->pc = 0x565f70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939024), (uint8_t)GPR_U32(ctx, 0));
    // 0x565f74: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x565f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x565f78: 0xa0206901  sb          $zero, 0x6901($at)
    ctx->pc = 0x565f78u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906901u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906901u, _value); } while (0);
    // 0x565f7c: 0xa3809198  sb          $zero, -0x6E68($gp)
    ctx->pc = 0x565f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939032), (uint8_t)GPR_U32(ctx, 0));
    // 0x565f80: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x565f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x565f84: 0xa0206909  sb          $zero, 0x6909($at)
    ctx->pc = 0x565f84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906909u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906909u, _value); } while (0);
    // 0x565f88: 0xaf8091a0  sw          $zero, -0x6E60($gp)
    ctx->pc = 0x565f88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939040), GPR_U32(ctx, 0));
    // 0x565f8c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x565f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x565f90: 0xac206914  sw          $zero, 0x6914($at)
    ctx->pc = 0x565f90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906914u, _value); } while (0);
    // 0x565f94: 0xa3809180  sb          $zero, -0x6E80($gp)
    ctx->pc = 0x565f94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939008), (uint8_t)GPR_U32(ctx, 0));
    // 0x565f98: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x565f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x565f9c: 0xa02068f1  sb          $zero, 0x68F1($at)
    ctx->pc = 0x565f9cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9068F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9068F1u, _value); } while (0);
    // 0x565fa0: 0xac440020  sw          $a0, 0x20($v0)
    ctx->pc = 0x565fa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91CE58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE58u, _value); } while (0);
    // 0x565fa4: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x565fa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91CE64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE64u, _value); } while (0);
    // 0x565fa8: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x565fa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91CE68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE68u, _value); } while (0);
    // 0x565fac: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x565FACu;
    {
        const bool branch_taken_0x565fac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x565FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565FACu;
        // 0x565fb0: 0xac4f003c  sw          $t7, 0x3C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565fac) {
            ctx->pc = 0x565FC4u;
            goto label_565fc4;
        }
    }
    ctx->pc = 0x565FB4u;
    // 0x565fb4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x565FB4u;
    SET_GPR_U32(ctx, 31, 0x565FBCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x565FB4u, 0x565FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565FBCu;
label_565fbc:
    // 0x565fbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x565FBCu;
    {
        const bool branch_taken_0x565fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565FBCu;
        // 0x565fc0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x565fbc) {
            ctx->pc = 0x565FCCu;
            goto label_565fcc;
        }
    }
    ctx->pc = 0x565FC4u;
label_565fc4:
    // 0x565fc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x565fc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x565fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_565fcc:
    // 0x565fcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x565FCCu;
    {
        const bool branch_taken_0x565fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x565fcc) {
            ctx->pc = 0x565FECu;
            goto label_565fec;
        }
    }
    ctx->pc = 0x565FD4u;
    // 0x565fd4: 0xc154cd2  jal         func_553348
    ctx->pc = 0x565FD4u;
    SET_GPR_U32(ctx, 31, 0x565FDCu);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x565FD4u, 0x565FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565FDCu;
label_565fdc:
    // 0x565fdc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x565FDCu;
    {
        const bool branch_taken_0x565fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x565FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565FDCu;
        // 0x565fe0: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565fdc) {
            ctx->pc = 0x565FECu;
            goto label_565fec;
        }
    }
    ctx->pc = 0x565FE4u;
    // 0x565fe4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x565FE4u;
    {
        const bool branch_taken_0x565fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565FE4u;
        // 0x565fe8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565fe4) {
            ctx->pc = 0x566008u;
            goto label_566008;
        }
    }
    ctx->pc = 0x565FECu;
label_565fec:
    // 0x565fec: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x565FECu;
    SET_GPR_U32(ctx, 31, 0x565FF4u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x565FECu, 0x565FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565FF4u;
label_565ff4:
    // 0x565ff4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x565ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x565ff8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x565FF8u;
    {
        const bool branch_taken_0x565ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x565ff8) {
            ctx->pc = 0x565FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x565FF8u;
            // 0x565ffc: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x566014u;
            goto label_566014;
        }
    }
    ctx->pc = 0x566000u;
    // 0x566000: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x566000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x566004: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x566004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_566008:
    // 0x566008: 0xa062ce08  sb          $v0, -0x31F8($v1)
    ctx->pc = 0x566008u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294954504), (uint8_t)GPR_U32(ctx, 2));
    // 0x56600c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56600Cu;
    {
        const bool branch_taken_0x56600c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x566010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56600Cu;
        // 0x566010: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56600c) {
            ctx->pc = 0x566018u;
            goto label_566018;
        }
    }
    ctx->pc = 0x566014u;
label_566014:
    // 0x566014: 0xa040ce08  sb          $zero, -0x31F8($v0)
    ctx->pc = 0x566014u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294954504), (uint8_t)GPR_U32(ctx, 0));
label_566018:
    // 0x566018: 0x2442ce08  addiu       $v0, $v0, -0x31F8
    ctx->pc = 0x566018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954504));
    // 0x56601c: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x56601cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x566020: 0x8d29e060  lw          $t1, -0x1FA0($t1)
    ctx->pc = 0x566020u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x90E060u));
    // 0x566024: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x566024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x566028: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x566028u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56602c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x56602cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x566030: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x566030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x566034: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x566034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x566038: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x566038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x56603c: 0xa0480010  sb          $t0, 0x10($v0)
    ctx->pc = 0x56603cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 8));
    // 0x566040: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x566040u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x566044: 0xa0450002  sb          $a1, 0x2($v0)
    ctx->pc = 0x566044u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x566048: 0xa0470004  sb          $a3, 0x4($v0)
    ctx->pc = 0x566048u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x56604c: 0xa0460005  sb          $a2, 0x5($v0)
    ctx->pc = 0x56604cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x566050: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x566050u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x566054: 0xa0470003  sb          $a3, 0x3($v0)
    ctx->pc = 0x566054u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x566058: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x566058u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x56605c: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x56605cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x566060: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x566060u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x566064: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x566064u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x566068: 0xa043000a  sb          $v1, 0xA($v0)
    ctx->pc = 0x566068u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x56606c: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x56606cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x566070: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x566070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x566074: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x566074u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x566078: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x566078u;
    {
        const bool branch_taken_0x566078 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x56607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566078u;
        // 0x56607c: 0xa048000f  sb          $t0, 0xF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566078) {
            ctx->pc = 0x566090u;
            goto label_566090;
        }
    }
    ctx->pc = 0x566080u;
    // 0x566080: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x566080u;
    SET_GPR_U32(ctx, 31, 0x566088u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x566080u, 0x566088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566088u;
label_566088:
    // 0x566088: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x566088u;
    {
        const bool branch_taken_0x566088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566088u;
        // 0x56608c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x566088) {
            ctx->pc = 0x566098u;
            goto label_566098;
        }
    }
    ctx->pc = 0x566090u;
label_566090:
    // 0x566090: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x566090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x566094: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x566094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_566098:
    // 0x566098: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x566098u;
    {
        const bool branch_taken_0x566098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566098u;
        // 0x56609c: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566098) {
            ctx->pc = 0x5660C4u;
            goto label_5660c4;
        }
    }
    ctx->pc = 0x5660A0u;
    // 0x5660a0: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x5660A0u;
    SET_GPR_U32(ctx, 31, 0x5660A8u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x5660A0u, 0x5660A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5660A8u;
label_5660a8:
    // 0x5660a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5660a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5660ac: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5660ACu;
    {
        const bool branch_taken_0x5660ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5660B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5660ACu;
        // 0x5660b0: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5660ac) {
            ctx->pc = 0x5660C0u;
            goto label_5660c0;
        }
    }
    ctx->pc = 0x5660B4u;
    // 0x5660b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5660b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5660b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5660B8u;
    {
        const bool branch_taken_0x5660b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5660BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5660B8u;
        // 0x5660bc: 0xa040ce20  sb          $zero, -0x31E0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294954528), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5660b8) {
            ctx->pc = 0x5660CCu;
            goto label_5660cc;
        }
    }
    ctx->pc = 0x5660C0u;
label_5660c0:
    // 0x5660c0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5660c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_5660c4:
    // 0x5660c4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5660c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5660c8: 0xa062ce20  sb          $v0, -0x31E0($v1)
    ctx->pc = 0x5660c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294954528), (uint8_t)GPR_U32(ctx, 2));
label_5660cc:
    // 0x5660cc: 0x2462ce20  addiu       $v0, $v1, -0x31E0
    ctx->pc = 0x5660ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954528));
    // 0x5660d0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5660d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5660d4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x5660d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5660d8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x5660d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5660dc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x5660dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5660e0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5660e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5660e4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x5660e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5660e8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5660e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5660ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5660ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5660f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5660f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5660f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5660f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5660f8: 0xa0490010  sb          $t1, 0x10($v0)
    ctx->pc = 0x5660f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x5660fc: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x5660fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x566100: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x566100u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x566104: 0xa0460004  sb          $a2, 0x4($v0)
    ctx->pc = 0x566104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x566108: 0xa0480007  sb          $t0, 0x7($v0)
    ctx->pc = 0x566108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x56610c: 0xa047000a  sb          $a3, 0xA($v0)
    ctx->pc = 0x56610cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x566110: 0xa045000e  sb          $a1, 0xE($v0)
    ctx->pc = 0x566110u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x566114: 0xa0460003  sb          $a2, 0x3($v0)
    ctx->pc = 0x566114u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x566118: 0xa0470005  sb          $a3, 0x5($v0)
    ctx->pc = 0x566118u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x56611c: 0xa0480006  sb          $t0, 0x6($v0)
    ctx->pc = 0x56611cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 8));
    // 0x566120: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x566120u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x566124: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x566124u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x566128: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x566128u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x56612c: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x56612cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x566130: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x566130u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x566134: 0xa049000f  sb          $t1, 0xF($v0)
    ctx->pc = 0x566134u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 9));
    // 0x566138: 0x3e00008  jr          $ra
    ctx->pc = 0x566138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566138u;
        // 0x56613c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x566138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566140u;
}
